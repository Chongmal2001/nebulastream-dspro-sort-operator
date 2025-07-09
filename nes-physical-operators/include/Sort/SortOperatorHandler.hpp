//
// Created by isi on 14.06.2025.
//

#ifndef NES_SORTBUILDPHYSICALOPERATOR_HPP
#define NES_SORTBUILDPHYSICALOPERATOR_HPP


#endif //NES_SORTBUILDPHYSICALOPERATOR_HPP

#pragma once
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <vector>
#include <Identifiers/Identifiers.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <SliceStore/Slice.hpp>
#include <SliceStore/WindowSlicesStoreInterface.hpp>
#include <WindowBasedOperatorHandler.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Sort/SortSlice.hpp>

namespace NES
{

/// This struct models the information for an aggregation window trigger
/// As we are triggering the probe pipeline by passing a tuple buffer to the probe operator, we assume that the tuple buffer
/// is large enough to store all slices of the window to be triggered.
struct EmittedSortWindowTrigger
{
    SliceEnd sliceEnd;
    WindowInfo windowInfo;
};

class SortOperatorHandler final : public WindowBasedOperatorHandler
{
public:
    SortOperatorHandler(const std::vector<OriginId>& inputOrigins,
                        OriginId outputOriginId,
                        std::unique_ptr<WindowSlicesStoreInterface> sliceAndWindowStore,
                        std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memoryProvider);


    [[nodiscard]] std::function<std::vector<std::shared_ptr<Slice>>(SliceStart, SliceEnd)> getCreateNewSlicesFunction() const override;

protected:
    void triggerSlices(
        const std::map<WindowInfoAndSequenceNumber, std::vector<std::shared_ptr<Slice>>>& slicesAndWindowInfo,
        PipelineExecutionContext* pipelineCtx) override;

    std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memoryProvider;
};
/// Proxy function that returns the pointer to the correct PagedVector
Nautilus::Interface::PagedVector*
getSortPagedVectorProxy(const SortSlice* sortSlice, WorkerThreadId workerThreadId);

}
