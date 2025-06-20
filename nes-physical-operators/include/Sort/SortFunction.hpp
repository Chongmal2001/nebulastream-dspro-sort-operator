#pragma once

#include <cstddef>
#include <memory>
#include <DataTypes/DataType.hpp>
#include <Functions/PhysicalFunction.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
#include <Runtime/AbstractBufferProvider.hpp>
#include <ExecutionContext.hpp>
#include <val_concepts.hpp>

namespace NES
{

/// Class for storing and tracking tuple buffers for every thread (maybe store partially sorted results)
struct SortState
{
};

class SortFunction
{
public:
    SortFunction(
        DataType inputType,
        DataType resultType,
        Nautilus::Record::RecordFieldIdentifier resultFieldIdentifier,
        std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector);
    
    /// Adds the incoming record to the existing aggregation state
    void
    lift(const nautilus::val<SortState*>& sortState, PipelineMemoryProvider& bufferProvider, const Nautilus::Record& record);

    /// Combines two aggregation states into one. After calling this method, SortState1 contains the combined state
    void combine(
        nautilus::val<SortState*> sortState1,
        nautilus::val<SortState*> sortState2,
        PipelineMemoryProvider& pipelineMemoryProvider);

    /// Returns the aggregation state as a nautilus record. The record will contain the aggregation state in the field specified by resultFieldIdentifier
    /// It will NOT contain any other metadata fields, e.g., window start and end fields
    Nautilus::Interface::PagedVectorRef lower(nautilus::val<SortState*> sortState, PipelineMemoryProvider& pipelineMemoryProvider);

    /// Resets the aggregation state to its initial state. For a sum, this would be 0, for a min aggregation, this would be the maximum possible value, etc.
    void reset(nautilus::val<SortState*> sortState, PipelineMemoryProvider& pipelineMemoryProvider);

    /// Destroys the aggregation state. This is used to free up memory when the aggregation state is no longer needed.
    void cleanup(nautilus::val<SortState*> sortState);

    /// Returns the size of the aggregation state in bytes
    [[nodiscard]] size_t getSizeOfStateInBytes() const;

    ~SortFunction();

protected:
    DataType inputType;
    DataType resultType;
    const Nautilus::Record::RecordFieldIdentifier resultFieldIdentifier;

private:
    std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector;
    std::mutex combinePagedVectorsMutex;
};

}
