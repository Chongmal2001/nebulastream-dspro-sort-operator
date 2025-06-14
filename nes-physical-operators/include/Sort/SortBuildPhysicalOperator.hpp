//
// Created by isi on 14.06.2025.
//
#pragma once


#include <cstdint>
#include <functional>
#include <memory>
#include <vector>
#include <Aggregation/WindowAggregation.hpp>
#include <Functions/PhysicalFunction.hpp>
#include <Nautilus/Interface/HashMap/HashMap.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <Watermark/TimeFunction.hpp>
#include <WindowBuildPhysicalOperator.hpp>

#ifndef NES_SORTBUILDPHYSICALOPERATOR_HPP
#define NES_SORTBUILDPHYSICALOPERATOR_HPP

#endif //NES_SORTBUILDPHYSICALOPERATOR_HPP



namespace NES
{

class SortBuildPhysicalOperator final : public WindowAggregation, public WindowBuildPhysicalOperator
{
public:
    SortBuildPhysicalOperator(
        OperatorHandlerId operatorHandlerId,
        std::unique_ptr<TimeFunction> timeFunction,
        std::vector<PhysicalFunction> keyFunctions,
        const std::shared_ptr<WindowAggregation>& windowAggregationOperator);
    void execute(ExecutionContext& ctx, Record& record) const override;

    /// Method that gets called, once an aggregation slice gets destroyed.
    [[nodiscard]] std::function<void(const std::vector<std::unique_ptr<Interface::HashMap>>&)> getStateCleanupFunction() const;

private:
    const std::vector<PhysicalFunction> keyFunctions;
};

}
