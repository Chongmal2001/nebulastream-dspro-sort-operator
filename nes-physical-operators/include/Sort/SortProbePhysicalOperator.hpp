
#pragma once

#include <cstdint>
#include <memory>
#include <Functions/PhysicalFunction.hpp>
#include <WindowProbePhysicalOperator.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/RecordBuffer.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <Windowing/WindowMetaData.hpp>

namespace NES
{
using namespace Interface::MemoryProvider;

class SortProbePhysicalOperator final : public WindowProbePhysicalOperator
{
public:
    SortProbePhysicalOperator(
        OperatorHandlerId operatorHandlerId,
        std::vector<std::pair<Nautilus::Record::RecordFieldIdentifier, nautilus::val<bool>>> sortFieldsAndDirections,
        WindowMetaData windowMetaData,
        std::shared_ptr<TupleBufferMemoryProvider> memoryProvider);

    void open(ExecutionContext& executionCtx, RecordBuffer& recordBuffer) const override;
    SortProbePhysicalOperator(const SortProbePhysicalOperator& other);

protected:
    std::vector<std::pair<Nautilus::Record::RecordFieldIdentifier, nautilus::val<bool>>> sortFieldsAndDirections;
    std::shared_ptr<TupleBufferMemoryProvider> memoryProvider;

};
}
