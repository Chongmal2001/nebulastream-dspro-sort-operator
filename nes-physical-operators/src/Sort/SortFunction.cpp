//
// Created by aaron on 7/2/2025.
//
#include <cstdint>
#include <memory>
#include <utility>
#include <Sort/SortFunction.hpp>
#include <DataTypes/DataType.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/PagedVector/PagedVector.hpp>
#include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <nautilus/function.hpp>
#include <ErrorHandling.hpp>
#include <ExecutionContext.hpp>
#include <val.hpp>
#include <val_ptr.hpp>

namespace NES
{
SortFunction::SortFunction(
    DataType inputType,
    DataType resultType,
    std::pair<nautilus::val<Interface::MemoryProvider::FieldOffsets, nautilus::val<bool>> sortFieldsAndDirections,
    std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector)
    : inputType(std::move(inputType))
    , resultType(std::move(resultType))
    , sortFieldsAndDirections(std::move(sortFieldsAndDirections))
    , memProviderPagedVector(std::move(memProviderPagedVector))
{
}

void SortFunction::lift(const nautilus::val<SortState*>& sortState, PipelineMemoryProvider& pipelineMemoryProvider, const Record& record)
{
    /// Adding the record to the paged vector. We are storing the full record in the paged vector for now.
    const auto memArea = static_cast<nautilus::val<int8_t*>>(sortState);
    const Interface::PagedVectorRef pagedVectorRef(memArea, memProviderPagedVector, pipelineMemoryProvider.bufferProvider);
    pagedVectorRef.writeRecord(record, pipelineMemoryProvider.bufferProvider);
}

void SortFunction::combine(const nautilus::val<SortState*> sortState1, const nautilus::val<SortState*> sortState2, PipelineMemoryProvider&)
{
    /// Getting the paged vectors from the sort states
    const auto memArea1 = static_cast<nautilus::val<Interface::PagedVector*>>(sortState1);
    const auto memArea2 = static_cast<nautilus::val<Interface::PagedVector*>>(sortState2);

    /// Calling the copyFrom function of the paged vector to combine the two paged vectors by copying the content of the second paged vector to the first paged vector
    nautilus::invoke(
        +[](Interface::PagedVector* vector1, const Interface::PagedVector* vector2) -> void { vector1->copyFrom(*vector2); },
        memArea1,
        memArea2);
}
    // minh ans idee:
    // sortedPagedVector.emplace_back(std::make_unique<Nautilus::Interface::PagedVector>());
    Interface::PagedVectorRef
    SortFunction::lower(const nautilus::val<SortState*> sortState, PipelineMemoryProvider& pipelineMemoryProvider)
    {
        /// Getting the paged vector from the sort state
        const auto pagedVectorPtr = static_cast<nautilus::val<Interface::PagedVector*>>(sortState);
        const Interface::PagedVectorRef pagedVectorRef(pagedVectorPtr, memProviderPagedVector, pipelineMemoryProvider.bufferProvider);
        const auto allFieldNames = memProviderPagedVector->getMemoryLayout()->getSchema().getFieldNames();
        const auto numberOfEntries = invoke(
            +[](const Interface::PagedVector* pagedVector)
            {
                const auto numberOfEntriesVal = pagedVector->getTotalNumberOfEntries();
                INVARIANT(numberOfEntriesVal > 0, "The number of entries in the paged vector must be greater than 0");
                return numberOfEntriesVal;
            },
            pagedVectorPtr);
        /// TODO: implement sort logic
        /////insertion sort: no recursion, but not efficient
        // for (nautilus::val<uint64_t> i = 1; 1 < numberOfEntries; ++1){
        // 	//read the record, get value
        // 	auto keyRecord = pagedVectorRef.readRecord(i, allFieldNames);
        //
        // 	//todo: inputFunction might not work
        // 	const auto keyValue = inputFunction.execute(keyRecord, pipelineMemoryProvider.arena);
        // 	nautilus::val<int64_t> j= i - 1;
        //
        // 	while (j >= 0) {
        // 		auto currentRecord = pagedVectorRef.readRecord(j, allFieldNames);
        // 		auto currentValue = inputFunction.execute(currentRecord, pipelineMemoryProvider.arena);
        // 		if (currentValue <= keyValue) {
        // 			break;
        // 		// until this point equal logic to: while (j > 0 && arrlj] > key)
        //
        // 		pagedVectorRef.writeRecord(currentRecord, j+1);
        // 		j=j-1;
        // 	pagedVectorRef.writeRecord (keyRecord, j+1);
        // }
        // return pagedVectorRef;
    return sortedPagedVectorRef;
}

    
    void SortFunction::reset(const nautilus::val<SortState*> sortState, PipelineMemoryProvider&)
    {
        nautilus::invoke(
            +[](SortState* pagedVectorMemArea) -> void
            {
                /// Allocates a new PagedVector in the memory area provided by the pointer to the pagedvector
                auto* pagedVector = reinterpret_cast<Nautilus::Interface::PagedVector*>(pagedVectorMemArea);
                new (pagedVector) Nautilus::Interface::PagedVector();
            },
            sortState);
    }
    
    void SortFunction::cleanup(nautilus::val<SortState*> sortState)
    {
        invoke(
            +[](SortState* pagedVectorMemArea) -> void
            {
                /// Calls the destructor of the PagedVector
                auto* pagedVector
                    = reinterpret_cast<Interface::PagedVector*>(pagedVectorMemArea); /// NOLINT(cppcoreguidelines-pro-type-reinterpret-cast)
                pagedVector->~PagedVector();
            },
            sortState);
    }

size_t SortFunction::getSizeOfStateInBytes() const
{
    return sizeof(Interface::PagedVector);
}
}