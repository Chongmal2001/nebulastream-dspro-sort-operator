//
// Created by aaron on 7/5/2025.
//
#include <cstddef>
#include <cstdint>
#include <memory>
#include <ranges>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include <Configurations/Descriptor.hpp>
#include <DataTypes/DataType.hpp>
#include <DataTypes/Schema.hpp>
#include <Functions/FieldAccessLogicalFunction.hpp>
#include <Identifiers/Identifiers.hpp>
#include <Operators/LogicalOperator.hpp>
#include <Operators/Windows/WindowedSortLogicalOperator.hpp>
#include <Serialization/FunctionSerializationUtil.hpp>
#include <Serialization/SchemaSerializationUtil.hpp>
#include <Traits/Trait.hpp>
#include <Util/PlanRenderer.hpp>
#include <WindowTypes/Types/SlidingWindow.hpp>
#include <WindowTypes/Types/TimeBasedWindowType.hpp>
#include <WindowTypes/Types/TumblingWindow.hpp>
#include <WindowTypes/Types/WindowType.hpp>
#include <fmt/format.h>
#include <fmt/ranges.h>
#include <ErrorHandling.hpp>
#include <LogicalOperatorRegistry.hpp>
#include <SerializableOperator.pb.h>
#include <SerializableVariantDescriptor.pb.h>

namespace NES
{

WindowedSortLogicalOperator::WindowedSortLogicalOperator(
    std::vector<std::pair<FieldAccessLogicalFunction, bool>> sortFieldsAndDirections,
    std::shared_ptr<Windowing::WindowType> windowType)
    : windowType(std::move(windowType)), sortFieldsAndDirections(std::move(sortFieldsAndDirections))
{
}

std::string_view WindowedSortLogicalOperator::getName() const noexcept
{
    return NAME;
}
std::vector<std::pair<FieldAccessLogicalFunction, bool>> WindowedSortLogicalOperator::getSortFieldsAndDirections() const
{
    return sortFieldsAndDirections;
}
std::string WindowedSortLogicalOperator::explain(ExplainVerbosity verbosity) const
{
    if (verbosity == ExplainVerbosity::Debug)
    {
        auto windowType = getWindowType();
        auto sortFields = getSortFieldsAndDirections();
        return fmt::format(
            "WINDOW SORT({}, {}, window type: {})",
            id,
            fmt::join(std::views::transform(sortFields, [](const auto field) {
                                                return field.first.getFieldName() + (field.second ? " ASC" : " DESC");
                                            }), ", "),
            windowType->toString());
    }
    auto sortFields = getSortFieldsAndDirections();
    return fmt::format(
        "WINDOW SORT({})", fmt::join(std::views::transform(sortFields, [](const auto field) {
                                                               return field.first.getFieldName() + (field.second ? " ASC" : " DESC");
                                                           }), ", "));
}

bool WindowedSortLogicalOperator::operator==(const LogicalOperatorConcept& rhs) const
{
    if (const auto* const rhsOperator = dynamic_cast<const WindowedSortLogicalOperator*>(&rhs))
    {
        if (this->getSortFieldsAndDirections().size() != rhsOperator->getSortFieldsAndDirections().size())
        {
            return false;
        }

        for (uint64_t i = 0; i < this->getSortFieldsAndDirections().size(); i++)
        {
            if (this->getSortFieldsAndDirections()[i] != rhsOperator->getSortFieldsAndDirections()[i]) // maybe use deep references instead of shallow copies
            {
                return false;
            }
        }

        return windowType.get() == rhsOperator->getWindowType().get() && getOutputSchema() == rhsOperator->getOutputSchema()
            && getInputSchemas() == rhsOperator->getInputSchemas() && getInputOriginIds() == rhsOperator->getInputOriginIds()
            && getOutputOriginIds() == rhsOperator->getOutputOriginIds();
    }
    return false;
}

LogicalOperator WindowedSortLogicalOperator::withInferredSchema(std::vector<Schema> inputSchemas) const
{
    auto copy = *this;
    INVARIANT(!inputSchemas.empty(), "WindowSort should have at least one input");

    const auto& firstSchema = inputSchemas[0];
    for (const auto& schema : inputSchemas)
    {
        if (schema != firstSchema)
        {
            throw CannotInferSchema("All input schemas must be equal for WindowSort operator");
        }
    }

    std::vector<std::pair<FieldAccessLogicalFunction, bool>> newSortFieldsAndDirections;
    for (const auto field : getSortFieldsAndDirections())
    {
        auto onFieldName = field.first.getFieldName();
        const auto attributeNameResolver = onFieldName.substr(0, onFieldName.find(Schema::ATTRIBUTE_NAME_SEPARATOR) + 1);
        std::string qualifiedName;
        if (onFieldName.find(Schema::ATTRIBUTE_NAME_SEPARATOR) == std::string::npos) {
            // If not qualified, prepend the prefix
            qualifiedName = attributeNameResolver + onFieldName;
        } else {
            // If already qualified, just keep as is or extract the actual field name and prepend
            auto pureFieldName = onFieldName.substr(onFieldName.find_last_of(Schema::ATTRIBUTE_NAME_SEPARATOR) + 1);
            qualifiedName = attributeNameResolver + pureFieldName;
        }
        auto newField = field.first.withFieldName(qualifiedName).get<FieldAccessLogicalFunction>();
        newSortFieldsAndDirections.push_back({newField, field.second});
    }
    copy.sortFieldsAndDirections = newSortFieldsAndDirections;

    copy.windowType->inferStamp(firstSchema);
    copy.inputSchema = firstSchema;
    copy.outputSchema = Schema{firstSchema.memoryLayoutType};
    // propagate input schema to output schema
    copy.outputSchema.appendFieldsFromOtherSchema(firstSchema);

    if (auto* timeWindow = dynamic_cast<Windowing::TimeBasedWindowType*>(getWindowType().get()))
    {
        const auto& newQualifierForSystemField = firstSchema.getQualifierNameForSystemGeneratedFieldsWithSeparator();

        copy.windowMetaData.windowStartFieldName = newQualifierForSystemField + "start";
        copy.windowMetaData.windowEndFieldName = newQualifierForSystemField + "end";
        copy.outputSchema.addField(copy.windowMetaData.windowStartFieldName, DataType::Type::UINT64);
        copy.outputSchema.addField(copy.windowMetaData.windowEndFieldName, DataType::Type::UINT64);
    }
    else
    {
        throw CannotInferSchema("Unsupported window type {}", getWindowType()->toString());
    }
    /*
    for (const auto& field : copy.sortFieldsAndDirections)
    {
        copy.outputSchema.addField(agg->asField.getFieldName(), agg->asField.getDataType());
    }*/
    return copy;
}

TraitSet WindowedSortLogicalOperator::getTraitSet() const
{
    return {originIdTrait};
}

LogicalOperator WindowedSortLogicalOperator::withChildren(std::vector<LogicalOperator> children) const
{
    auto copy = *this;
    copy.children = children;
    return copy;
}

std::vector<Schema> WindowedSortLogicalOperator::getInputSchemas() const
{
    return {inputSchema};
};

Schema WindowedSortLogicalOperator::getOutputSchema() const
{
    return outputSchema;
}

std::vector<std::vector<OriginId>> WindowedSortLogicalOperator::getInputOriginIds() const
{
    return {inputOriginIds};
}

std::vector<OriginId> WindowedSortLogicalOperator::getOutputOriginIds() const
{
    return outputOriginIds;
}

LogicalOperator WindowedSortLogicalOperator::withInputOriginIds(std::vector<std::vector<OriginId>> ids) const
{
    PRECONDITION(ids.size() == 1, "Windowed aggregation should have only one input");
    auto copy = *this;
    copy.inputOriginIds = ids[0];
    return copy;
}

LogicalOperator WindowedSortLogicalOperator::withOutputOriginIds(std::vector<OriginId> ids) const
{
    PRECONDITION(ids.size() == 1, "Windowed aggregation should have only one output OriginId");
    auto copy = *this;
    copy.outputOriginIds = ids;
    return copy;
}

std::vector<LogicalOperator> WindowedSortLogicalOperator::getChildren() const
{
    return children;
}


std::shared_ptr<Windowing::WindowType> WindowedSortLogicalOperator::getWindowType() const
{
    return windowType;
}

void WindowedSortLogicalOperator::setWindowType(std::shared_ptr<Windowing::WindowType> wt)
{
    windowType = std::move(wt);
}

std::string WindowedSortLogicalOperator::getWindowStartFieldName() const
{
    return windowMetaData.windowStartFieldName;
}

std::string WindowedSortLogicalOperator::getWindowEndFieldName() const
{
    return windowMetaData.windowEndFieldName;
}

const WindowMetaData& WindowedSortLogicalOperator::getWindowMetaData() const
{
    return windowMetaData;
}

SerializableOperator WindowedSortLogicalOperator::serialize() const
{
    SerializableLogicalOperator proto;

    proto.set_operator_type(NAME);
    auto* traitSetProto = proto.mutable_trait_set();
    for (const auto& trait : getTraitSet())
    {
        *traitSetProto->add_traits() = trait.serialize();
    }

    const auto inputs = getInputSchemas();
    const auto originLists = getInputOriginIds();
    for (size_t i = 0; i < inputs.size(); ++i)
    {
        auto* inSch = proto.add_input_schemas();
        SchemaSerializationUtil::serializeSchema(inputs[i], inSch);

        auto* olist = proto.add_input_origin_lists();
        for (auto originId : originLists[i])
        {
            olist->add_origin_ids(originId.getRawValue());
        }
    }

    for (auto outId : getOutputOriginIds())
    {
        proto.add_output_origin_ids(outId.getRawValue());
    }

    auto* outSch = proto.mutable_output_schema();
    SchemaSerializationUtil::serializeSchema(getOutputSchema(), outSch);

    SerializableOperator serializableOperator;
    serializableOperator.set_operator_id(id.getRawValue());
    for (const auto& child : getChildren())
    {
        serializableOperator.add_children_ids(child.getId().getRawValue());
    }
    /// Serialize sort keys and directions
    SortFieldsList sortFieldsList;
    for (const auto& [fieldAccessFunction, ascending] : getSortFieldsAndDirections())
    {
        SortField* sortFieldProto = sortFieldsList.add_sort_fields();
        *sortFieldProto->mutable_sort_field() = fieldAccessFunction.serialize();
        sortFieldProto->set_ascending(ascending);
    }
    (*serializableOperator.mutable_config())[ConfigParameters::SORT_FIELDS] = Configurations::descriptorConfigTypeToProto(sortFieldsList);

    /// Serialize window info
    WindowInfos windowInfo;
    if (auto timeBasedWindow = std::dynamic_pointer_cast<Windowing::TimeBasedWindowType>(windowType))
    {
        auto timeChar = timeBasedWindow->getTimeCharacteristic();
        auto timeCharProto = WindowInfos_TimeCharacteristic();
        timeCharProto.set_type(WindowInfos_TimeCharacteristic_Type_Event_time);
        timeCharProto.set_field(timeChar.field.name);
        timeCharProto.set_multiplier(timeChar.getTimeUnit().getMillisecondsConversionMultiplier());
        windowInfo.mutable_time_characteristic()->CopyFrom(timeCharProto);
        if (auto tumblingWindow = std::dynamic_pointer_cast<Windowing::TumblingWindow>(windowType))
        {
            auto* tumbling = windowInfo.mutable_tumbling_window();
            tumbling->set_size(tumblingWindow->getSize().getTime());
        }
        else if (auto slidingWindow = std::dynamic_pointer_cast<Windowing::SlidingWindow>(windowType))
        {
            auto* sliding = windowInfo.mutable_sliding_window();
            sliding->set_size(slidingWindow->getSize().getTime());
            sliding->set_slide(slidingWindow->getSlide().getTime());
        }
    }
    (*serializableOperator.mutable_config())[ConfigParameters::WINDOW_INFOS] = Configurations::descriptorConfigTypeToProto(windowInfo);

    (*serializableOperator.mutable_config())[ConfigParameters::WINDOW_START_FIELD_NAME]
        = Configurations::descriptorConfigTypeToProto(windowMetaData.windowStartFieldName);
    (*serializableOperator.mutable_config())[ConfigParameters::WINDOW_END_FIELD_NAME]
        = Configurations::descriptorConfigTypeToProto(windowMetaData.windowEndFieldName);

    serializableOperator.mutable_operator_()->CopyFrom(proto);
    return serializableOperator;
}

LogicalOperatorRegistryReturnType
LogicalOperatorGeneratedRegistrar::RegisterWindowedSortLogicalOperator(LogicalOperatorRegistryArguments arguments)
{
    auto sortFieldsVariant = arguments.config[WindowedSortLogicalOperator::ConfigParameters::SORT_FIELDS];
    auto windowInfoVariant = arguments.config[WindowedSortLogicalOperator::ConfigParameters::WINDOW_INFOS];
    auto windowStartVariant = arguments.config[WindowedSortLogicalOperator::ConfigParameters::WINDOW_START_FIELD_NAME];
    auto windowEndVariant = arguments.config[WindowedSortLogicalOperator::ConfigParameters::WINDOW_END_FIELD_NAME];

    auto sortFields = std::get<SortFieldsList>(sortFieldsVariant).sort_fields();

    std::vector<std::pair<FieldAccessLogicalFunction, bool>> sortFieldsAndDirections;
    for (const auto& field : sortFields)
    {
        auto function = FunctionSerializationUtil::deserializeFunction(field.sort_field());
        if (auto fieldAccess = function.tryGet<FieldAccessLogicalFunction>())
        {
            sortFieldsAndDirections.push_back({fieldAccess.value(), field.ascending()});
        }
        else
        {
            throw UnknownLogicalOperator();
        }

    }


    std::shared_ptr<Windowing::WindowType> windowType;
    if (std::holds_alternative<WindowInfos>(windowInfoVariant))
    {
        auto windowInfoProto = std::get<WindowInfos>(windowInfoVariant);
        if (windowInfoProto.has_tumbling_window())
        {
            if (windowInfoProto.time_characteristic().type() == WindowInfos_TimeCharacteristic_Type_Ingestion_time)
            {
                auto timeChar = Windowing::TimeCharacteristic::createIngestionTime();
                windowType = std::make_shared<Windowing::TumblingWindow>(
                    timeChar, Windowing::TimeMeasure(windowInfoProto.tumbling_window().size()));
            }
            else
            {
                auto field = FieldAccessLogicalFunction(windowInfoProto.time_characteristic().field());
                auto multiplier = windowInfoProto.time_characteristic().multiplier();
                auto timeChar = Windowing::TimeCharacteristic::createEventTime(field, Windowing::TimeUnit(multiplier));
                windowType = std::make_shared<Windowing::TumblingWindow>(
                    timeChar, Windowing::TimeMeasure(windowInfoProto.tumbling_window().size()));
            }
        }
        else if (windowInfoProto.has_sliding_window())
        {
            if (windowInfoProto.time_characteristic().type() == WindowInfos_TimeCharacteristic_Type_Ingestion_time)
            {
                auto timeChar = Windowing::TimeCharacteristic::createIngestionTime();
                windowType = Windowing::SlidingWindow::of(
                    timeChar,
                    Windowing::TimeMeasure(windowInfoProto.sliding_window().size()),
                    Windowing::TimeMeasure(windowInfoProto.sliding_window().slide()));
            }
            else
            {
                auto field = FieldAccessLogicalFunction(windowInfoProto.time_characteristic().field());
                auto multiplier = windowInfoProto.time_characteristic().multiplier();
                auto timeChar = Windowing::TimeCharacteristic::createEventTime(field, Windowing::TimeUnit(multiplier));
                windowType = Windowing::SlidingWindow::of(
                    timeChar,
                    Windowing::TimeMeasure(windowInfoProto.sliding_window().size()),
                    Windowing::TimeMeasure(windowInfoProto.sliding_window().slide()));
            }
        }
    }
    if (!windowType)
    {
        throw UnknownLogicalOperator();
    }

    auto logicalOperator = WindowedSortLogicalOperator(sortFieldsAndDirections, windowType);
    if (auto& id = arguments.id)
    {
        logicalOperator.id = *id;
    }
    return logicalOperator.withInferredSchema(arguments.inputSchemas)
        .withInputOriginIds(arguments.inputOriginIds)
        .withOutputOriginIds(arguments.outputOriginIds);
}

}