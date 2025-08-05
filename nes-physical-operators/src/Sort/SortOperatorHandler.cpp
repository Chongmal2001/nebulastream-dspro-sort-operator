//
// Created by aaron on 7/9/2025.
//
#include <cstdint>
#include <cstring>
#include <functional>
#include <map>
#include <memory>
#include <utility>
#include <vector>
#include <Sort/SortOperatorHandler.hpp>
#include <Sort/SortSlice.hpp>
#include <Identifiers/Identifiers.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/PagedVector/PagedVector.hpp>
#include <Runtime/TupleBuffer.hpp>
#include <SliceStore/Slice.hpp>
#include <SliceStore/WindowSlicesStoreInterface.hpp>
#include <Util/Logger/Logger.hpp>
#include <ErrorHandling.hpp>
#include <PipelineExecutionContext.hpp>
#include <WindowBasedOperatorHandler.hpp>

namespace NES
{

SortOperatorHandler::SortOperatorHandler(const std::vector<OriginId>& inputOrigins,
                                         OriginId outputOriginId,
                                         std::unique_ptr<WindowSlicesStoreInterface> sliceAndWindowStore,
                                         std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memoryProvider)
                                         : WindowBasedOperatorHandler(inputOrigins, outputOriginId, std::move(sliceAndWindowStore))
                                         , memoryProvider(std::move(memoryProvider))
{
}

std::function<std::vector<std::shared_ptr<Slice>>(SliceStart, SliceEnd)> SortOperatorHandler::getCreateNewSlicesFunction() const
{
    PRECONDITION(
        numberOfWorkerThreads > 0, "Number of worker threads not set for window based operator. Was setWorkerThreads() being called?");
    return std::function(
        [numberOfWorkerThreads = numberOfWorkerThreads/*,
         outputOriginId = outputOriginId*/](SliceStart sliceStart, SliceEnd sliceEnd) -> std::vector<std::shared_ptr<Slice>>
        {
            //NES_TRACE(
            //    "Creating new NLJ slice for sliceStart {} and sliceEnd {} for output origin {}", sliceStart, sliceEnd, outputOriginId);
            return {std::make_shared<SortSlice>(sliceStart, sliceEnd, numberOfWorkerThreads)};
        });
}

void SortOperatorHandler::triggerSlices(const std::map<WindowInfoAndSequenceNumber, std::vector<std::shared_ptr<Slice>>>& slicesAndWindowInfo,
                                        NES::PipelineExecutionContext* pipelineCtx)
{
    for (const auto& [windowInfo, allSlices] : slicesAndWindowInfo)
    {
        for (const auto& slice : allSlices)
        {
            ChunkNumber::Underlying chunkNumber = ChunkNumber::INITIAL;
            const bool isLastChunk = chunkNumber == allSlices.size();
            const SequenceData sequenceData{windowInfo.sequenceNumber, ChunkNumber(chunkNumber), isLastChunk};

            auto* sortSlicePtr = dynamic_cast<SortSlice*>(slice.get());
            sortSlicePtr->combinePagedVectors();

            const auto totalNumberOfTuples = sortSlicePtr->getNumberOfTuples();

            auto tupleBuffer = pipelineCtx->getBufferManager()->getBufferBlocking();

            /// As we are here "emitting" a buffer, we have to set the originId, the seq number, and the watermark.
            /// The watermark cannot be the slice end as some buffers might be still waiting to get processed.
            tupleBuffer.setOriginId(outputOriginId);
            tupleBuffer.setSequenceNumber(SequenceNumber(sequenceData.sequenceNumber));
            tupleBuffer.setChunkNumber(ChunkNumber(sequenceData.chunkNumber));
            tupleBuffer.setLastChunk(sequenceData.lastChunk);
            tupleBuffer.setWatermark(windowInfo.windowInfo.windowStart);
            tupleBuffer.setNumberOfTuples(totalNumberOfTuples);

            auto* bufferMemory = tupleBuffer.getBuffer<EmittedSortWindowTrigger>();
            bufferMemory->sliceEnd = sortSlicePtr->getSliceEnd();
            bufferMemory->windowInfo = windowInfo.windowInfo;

            pipelineCtx->emitBuffer(tupleBuffer);

            NES_TRACE(
                "Emitted SliceId {} with watermarkTs {} sequenceNumber {} originId {} for window info: {}-{}",
                bufferMemory->sliceEnd,
                tupleBuffer.getWatermark(),
                tupleBuffer.getSequenceDataAsString(),
                tupleBuffer.getOriginId(),
                windowInfo.windowInfo.windowStart,
                windowInfo.windowInfo.windowEnd);
            ++chunkNumber;
        }
    }
}

Nautilus::Interface::PagedVector*
getSortPagedVectorProxy(const SortSlice* sortSlice, const WorkerThreadId workerThreadId)
{
    PRECONDITION(sortSlice != nullptr, "sort slice pointer should not be null!");
    return sortSlice->getPagedVectorRef(workerThreadId);
}



}