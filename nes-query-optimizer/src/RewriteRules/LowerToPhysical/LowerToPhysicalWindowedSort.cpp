//
// Created by aaron on 7/6/2025.
//
#include <cstdint>
#include <memory>
#include <numeric>
#include <utility>
#include <vector>
#include <Sort/WindowSort.hpp>
#include <Sort/SortBuildPhysicalOperator.hpp>
#include <Sort/SortProbePhysicalOperator.hpp>
#include <Sort/SortFunction.hpp>
#include <Sort/SortOperatorHandler.hpp>
#include <Configurations/Worker/QueryOptimizerConfiguration.hpp>
#include <DataTypes/DataTypeProvider.hpp>
#include <Functions/FieldAccessPhysicalFunction.hpp>
#include <Functions/FunctionProvider.hpp>
#include <Functions/PhysicalFunction.hpp>
#include <MemoryLayout/ColumnLayout.hpp>
#include <Nautilus/Interface/Hash/MurMur3HashFunction.hpp>
#include <Nautilus/Interface/HashMap/ChainedHashMap/ChainedEntryMemoryProvider.hpp>
#include <Nautilus/Interface/HashMap/ChainedHashMap/ChainedHashMap.hpp>
#include <Nautilus/Interface/MemoryProvider/ColumnTupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Operators/LogicalOperator.hpp>
#include <Operators/Windows/WindowedSortLogicalOperator.hpp>
#include <RewriteRules/AbstractRewriteRule.hpp>
#include <RewriteRules/LowerToPhysical/LowerToPhysicalWindowedSort.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <SliceStore/DefaultTimeBasedSliceStore.hpp>
#include <Watermark/TimeFunction.hpp>
#include <WindowTypes/Measures/TimeCharacteristic.hpp>
#include <WindowTypes/Types/TimeBasedWindowType.hpp>
#include <magic_enum/magic_enum.hpp>
#include <ErrorHandling.hpp>
#include <PhysicalOperator.hpp>
#include <RewriteRuleRegistry.hpp>

namespace NES
{

static std::vector<std::pair<Record::RecordFieldIdentifier, nautilus::val<bool>>>
getSortFieldsAndDirections(const WindowedSortLogicalOperator& logicalOperator)
{
    std::vector<std::pair<Record::RecordFieldIdentifier, nautilus::val<bool>>> sortFieldsAndDirections;
    for (const auto& [fieldAccess, ascending] : logicalOperator.getSortFieldsAndDirections())
    {
        sortFieldsAndDirections.emplace_back(fieldAccess.getFieldName(), nautilus::val<bool>(ascending));
    }
    return sortFieldsAndDirections;
}



static std::unique_ptr<TimeFunction> getTimeFunction(const WindowedSortLogicalOperator& logicalOperator)
{
    auto* const timeWindow = dynamic_cast<Windowing::TimeBasedWindowType*>(logicalOperator.getWindowType().get());
    if (timeWindow == nullptr)
    {
        throw UnknownWindowType("Window type is not a time based window type");
    }

    switch (timeWindow->getTimeCharacteristic().getType())
    {
        case Windowing::TimeCharacteristic::Type::IngestionTime: {
            if (timeWindow->getTimeCharacteristic().field.name == Windowing::TimeCharacteristic::RECORD_CREATION_TS_FIELD_NAME)
            {
                return std::make_unique<IngestionTimeFunction>();
            }
            throw UnknownWindowType(
                "The ingestion time field of a window must be: {}", Windowing::TimeCharacteristic::RECORD_CREATION_TS_FIELD_NAME);
        }
        case Windowing::TimeCharacteristic::Type::EventTime: {
            /// For event time fields, we look up the reference field name and create an expression to read the field.
            auto timeCharacteristicField = timeWindow->getTimeCharacteristic().field.name;
            auto timeStampField = FieldAccessPhysicalFunction(timeCharacteristicField);
            return std::make_unique<EventTimeFunction>(timeStampField, timeWindow->getTimeCharacteristic().getTimeUnit());
        }
        default: {
            throw UnknownWindowType("Unknown window type: {}", magic_enum::enum_name(timeWindow->getTimeCharacteristic().getType()));
        }
    }
}

static std::shared_ptr<SortFunction>
initializeSortFunction(const WindowedSortLogicalOperator& logicalOperator, const std::vector<std::pair<Record::RecordFieldIdentifier, nautilus::val<bool>>>,const NES::Configurations::QueryOptimizerConfiguration&)
{
    auto layout = std::make_shared<Memory::MemoryLayouts::ColumnLayout>(
        NES::Configurations::DEFAULT_PAGED_VECTOR_SIZE, logicalOperator.getInputSchemas()[0]);
    auto memoryProvider = std::make_unique<ColumnTupleBufferMemoryProvider>(layout);

    std::shared_ptr<SortFunction> sortFunction();
    return sortFunction;
}

RewriteRuleResultSubgraph LowerToPhysicalWindowedSort::apply(LogicalOperator logicalOperator)
{
    PRECONDITION(logicalOperator.tryGet<WindowedSortLogicalOperator>(), "Expected a WindowedSortLogicalOperator");
    PRECONDITION(logicalOperator.getInputOriginIds().size() == 1, "Expected one origin id vector");
    PRECONDITION(logicalOperator.getOutputOriginIds().size() == 1, "Expected one output origin id");
    PRECONDITION(logicalOperator.getInputSchemas().size() == 1, "Expected one input schema");

    auto sortOperator = logicalOperator.get<WindowedSortLogicalOperator>();
    auto handlerId = getNextOperatorHandlerId();
    auto inputSchema = sortOperator.getInputSchemas()[0];
    auto outputSchema = sortOperator.getOutputSchema();
    auto inputOriginIds = sortOperator.getInputOriginIds()[0];
    auto outputOriginId = sortOperator.getOutputOriginIds()[0];
    auto timeFunction = getTimeFunction(sortOperator);
    auto* windowType = dynamic_cast<Windowing::TimeBasedWindowType*>(sortOperator.getWindowType().get());
    /// get sort fields and directions from logical operator, converted into nautilus datatypes
    auto sortFieldsAndDirections = getSortFieldsAndDirections(sortOperator);
    /// initialize sort function


    const auto windowMetaData = WindowMetaData{sortOperator.getWindowStartFieldName(), sortOperator.getWindowEndFieldName()};
    auto sliceAndWindowStore = std::make_unique<DefaultTimeBasedSliceStore>(
        windowType->getSize().getTime(), windowType->getSlide().getTime(), inputOriginIds.size());

    /// initialize handler, build and probe
    auto handler = std::make_shared<SortOperatorHandler>(inputOriginIds, outputOriginId, std::move(sliceAndWindowStore));
    auto build = SortBuildPhysicalOperator(handlerId, std::move(timeFunction), keyFunctions, windowAggregation);
    auto probe = SortProbePhysicalOperator(windowAggregation, handlerId, windowMetaData);

    auto buildWrapper = std::make_shared<PhysicalOperatorWrapper>(
        build, inputSchema, outputSchema, handlerId, handler, PhysicalOperatorWrapper::PipelineLocation::EMIT);

    auto probeWrapper = std::make_shared<PhysicalOperatorWrapper>(
        probe, inputSchema, outputSchema, handlerId, handler, PhysicalOperatorWrapper::PipelineLocation::SCAN, std::vector{buildWrapper});

    /// Creates a physical leaf for each logical leaf. Required, as this operator can have any number of sources.
    std::vector leaves(logicalOperator.getChildren().size(), buildWrapper);
    return {.root = probeWrapper, .leafs = {leaves}};
}

std::unique_ptr<AbstractRewriteRule>
RewriteRuleGeneratedRegistrar::RegisterWindowedSortRewriteRule(RewriteRuleRegistryArguments argument) /// NOLINT
{
    return std::make_unique<LowerToPhysicalWindowedSort>(argument.conf);
}
}

