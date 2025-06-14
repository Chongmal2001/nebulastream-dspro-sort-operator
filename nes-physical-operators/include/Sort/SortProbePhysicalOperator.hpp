//
// Created by isi on 14.06.2025.
//

#ifndef NES_SORTBUILDPHYSICALOPERATOR_HPP
#define NES_SORTBUILDPHYSICALOPERATOR_HPP

#endif //NES_SORTBUILDPHYSICALOPERATOR_HPP

#pragma once

#include <cstdint>
#include <memory>
#include <Aggregation/WindowAggregation.hpp>
#include <Nautilus/Interface/RecordBuffer.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <Windowing/WindowMetaData.hpp>
#include <WindowProbePhysicalOperator.hpp>

namespace NES
{

class SortProbePhysicalOperator final : public WindowAggregation, public WindowProbePhysicalOperator
{
public:
    SortProbePhysicalOperator(
        const std::shared_ptr<WindowAggregation>& windowAggregationOperator,
        OperatorHandlerId operatorHandlerId,
        WindowMetaData windowMetaData);
    SortProbePhysicalOperator(const SortProbePhysicalOperator& other);
    void open(ExecutionContext& executionCtx, RecordBuffer& recordBuffer) const override;
};

}
