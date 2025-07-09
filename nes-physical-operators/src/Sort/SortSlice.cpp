//
// Created by aaron on 7/9/2025.
//
#include <cstdint>
#include <memory>
#include <mutex>
#include <numeric>
#include <Identifiers/Identifiers.hpp>
#include <Sort/SortSlice.hpp>
#include <Nautilus/Interface/PagedVector/PagedVector.hpp>
#include <SliceStore/Slice.hpp>

namespace NES
{

SortSlice::SortSlice(const SliceStart sliceStart, const SliceEnd sliceEnd, const uint64_t numberOfWorkerThreads) : Slice(sliceStart, sliceEnd)
{
    for (uint64_t i = 0; i < numberOfWorkerThreads; ++i)
    {
        pagedVectors.emplace_back(std::make_unique<Nautilus::Interface::PagedVector>());
    }

}

uint64_t SortSlice::getNumberOfTuples() const
{
    return std::accumulate(
        leftPagedVectors.begin(),
        leftPagedVectors.end(),
        0,
        [](uint64_t sum, const auto& pagedVector) { return sum + pagedVector->getTotalNumberOfEntries(); });
}

Nautilus::Interface::PagedVector* SortSlice::getPagedVectorRef(const WorkerThreadId workerThreadId) const
{
    const auto pos = workerThreadId % pagedVectors.size();
    return pagedVectors[pos].get();
}
void SortSlice::combinePagedVectors()
{
    /// Due to the out-of-order nature of our execution engine, it might happen that we call this code here from multiple worker threads.
    /// For example, if different worker threads are emitting the same slice for different windows.
    /// To ensure correctness, we use a lock here
    const std::scoped_lock lock(combinePagedVectorsMutex);

    /// Append all PagedVectors and erase all items except for the first one
    /// We do this to ensure that we have only one PagedVector during the probing phase
    if (pagedVectors.size() > 1)
    {
        for (uint64_t i = 1; i < pagedVectors.size(); ++i)
        {
            pagedVectors[0]->appendAllPages(*pagedVectors[i]);
        }
        pagedVectors.erase(pagedVectors.begin() + 1, pagedVectors.end());
    }

}
}


}