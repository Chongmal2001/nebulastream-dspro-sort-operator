
#include <memory>
#include <utility>
#include <Sort/SortOperatorHandler.hpp>
#include <Sort/SortBuildPhysicalOperator.hpp>
#include <Sort/SortSlice.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <SliceStore/Slice.hpp>
#include <Time/Timestamp.hpp>
#include <Watermark/TimeFunction.hpp>
#include <nautilus/val_enum.hpp>
#include <ErrorHandling.hpp>
#include <ExecutionContext.hpp>
#include <function.hpp>

namespace NES
{
SliceStart getSortSliceStartProxy(const SortSlice* sortSlice)
{
    PRECONDITION(sortSlice != nullptr, "sort slice pointer should not be null!");
    return sortSlice->getSliceStart();
}

SliceEnd getSortSliceEndProxy(const SortSlice* sortSlice)
{
    PRECONDITION(sortSlice != nullptr, "sort slice pointer should not be null!");
    return sortSlice->getSliceEnd();
}

SortBuildPhysicalOperator::SortBuildPhysicalOperator(
    OperatorHandlerId operatorHandlerId,
    std::unique_ptr<TimeFunction> timeFunction,
    std::shared_ptr<Interface::MemoryProvider::TupleBufferMemoryProvider> memoryProvider)
    : WindowBuildPhysicalOperator(operatorHandlerId, std::move(timeFunction)),
    memoryProvider(std::move(memoryProvider))
{
}

void SortBuildPhysicalOperator::execute(ExecutionContext& executionCtx, Record& record) const
{
    /// Get the current slice / pagedVector that we have to insert the tuple into
    const auto timestamp = timeFunction->getTs(executionCtx, record);
    const auto operatorHandlerRef = executionCtx.getGlobalOperatorHandler(operatorHandlerId);
    const auto sliceReference = invoke(
        +[](OperatorHandler* ptrOpHandler, const Timestamp timestamp)
        {
            PRECONDITION(ptrOpHandler != nullptr, "opHandler context should not be null!");
            const auto* opHandler = dynamic_cast<SortOperatorHandler*>(ptrOpHandler);
            const auto createFunction = opHandler->getCreateNewSlicesFunction();
            return dynamic_cast<SortSlice*>(opHandler->getSliceAndWindowStore().getSlicesOrCreate(timestamp, createFunction)[0].get());
        },
        operatorHandlerRef,
        timestamp);
    /// get pagedVector from SortSlice
    const auto sortPagedVectorMemRef
        = invoke(getSortPagedVectorProxy, sliceReference, executionCtx.getWorkerThreadId());

    /// Write record to the pagedVector
    const Interface::PagedVectorRef pagedVectorRef(
        sortPagedVectorMemRef, memoryProvider, executionCtx.pipelineMemoryProvider.bufferProvider);
        pagedVectorRef.writeRecord(record, executionCtx.pipelineMemoryProvider.bufferProvider);
}
}
