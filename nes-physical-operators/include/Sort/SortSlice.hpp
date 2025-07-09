//
// Created by aaron on 7/9/2025.
//
#pragma once

#include <cstdint>
#include <memory>
#include <vector>
#include <Identifiers/Identifiers.hpp>
#include <MemoryLayout/MemoryLayout.hpp>
#include <Nautilus/Interface/PagedVector/PagedVector.hpp>
#include <Runtime/AbstractBufferProvider.hpp>
#include <SliceStore/Slice.hpp>

namespace NES
{
    
    /// This class represents a single slice for the NestedLoopJoin. It stores all tuples for the left and right stream.
    class SortSlice final : public Slice
    {
    public:
        SortSlice(SliceStart sliceStart, SliceEnd sliceEnd, uint64_t numberOfWorkerThreads);

        /// Returns the number of tuples in this slice
        [[nodiscard]] uint64_t getNumberOfTuples() const;

        /// Returns the pointer to the PagedVector
        [[nodiscard]] Nautilus::Interface::PagedVector* getPagedVectorRef(WorkerThreadId workerThreadId) const;

        /// Moves all tuples in this slice to the PagedVector at 0th index on both sides.
        void combinePagedVectors();

    private:
        std::vector<std::unique_ptr<Nautilus::Interface::PagedVector>> pagedVectors;
        std::mutex combinePagedVectorsMutex;
    };
}