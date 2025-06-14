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
#include <Nautilus/Interface/HashMap/HashMap.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <SliceStore/Slice.hpp>
#include <SliceStore/WindowSlicesStoreInterface.hpp>
#include <WindowBasedOperatorHandler.hpp>

namespace NES
{

/// This struct models the information for an aggregation window trigger
/// As we are triggering the probe pipeline by passing a tuple buffer to the probe operator, we assume that the tuple buffer
/// is large enough to store all slices of the window to be triggered.
struct EmittedAggregationWindow
{
    WindowInfo windowInfo;
    std::unique_ptr<Nautilus::Interface::HashMap>
        finalHashMap; /// Pointer to the final hash map that the probe should use to combine all hash maps
    uint64_t numberOfHashMaps;
    Nautilus::Interface::HashMap** hashMaps; /// Pointer to the stored pointers of all hash maps that the probe should combine
};

class SortOperatorHandler final : public WindowBasedOperatorHandler
{
public:
    SortOperatorHandler(
        const std::vector<OriginId>& inputOrigins,
        OriginId outputOriginId,
        std::unique_ptr<WindowSlicesStoreInterface> sliceAndWindowStore);


    /// We do not wish to set the hash map specific params during the lowering from the logical to physical
    /// TODO #409 This might change after the [DD] Operator Representations  has been implemented
    void setHashMapParams(uint64_t keySize, uint64_t valueSize, uint64_t pageSize, uint64_t numberOfBuckets);

    [[nodiscard]] std::function<std::vector<std::shared_ptr<Slice>>(SliceStart, SliceEnd)> getCreateNewSlicesFunction() const override;

protected:
    void triggerSlices(
        const std::map<WindowInfoAndSequenceNumber, std::vector<std::shared_ptr<Slice>>>& slicesAndWindowInfo,
        PipelineExecutionContext* pipelineCtx) override;

    uint64_t keySize{};
    uint64_t valueSize{};
    uint64_t pageSize{};
    uint64_t numberOfBuckets{};
};

}
