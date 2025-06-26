// #pragma once
//
// #include <cstddef>
// #include <memory>
// #include <DataTypes/DataType.hpp>
// #include <Functions/PhysicalFunction.hpp>
// #include <Nautilus/Interface/Record.hpp>
// #include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
// #include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
// #include <Runtime/AbstractBufferProvider.hpp>
// #include <ExecutionContext.hpp>
// #include <val_concepts.hpp>
//
// namespace NES
// {
//
// /// Class for storing and tracking tuple buffers for every thread (maybe store partially sorted results)
// struct SortState
// {
// };
//
// class SortFunction
// {
// public:
//     SortFunction(
//         DataType inputType,
//         DataType resultType,
//         PhysicalFunction inputFunction,
//         Nautilus::Record::RecordFieldIdentifier resultFieldIdentifier,
//         std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector);
//
//     /// Adds the incoming record to the existing aggregation state
//     void
//     lift(const nautilus::val<SortState*>& sortState, PipelineMemoryProvider& bufferProvider, const Nautilus::Record& record);
//
//     /// Combines two aggregation states into one. After calling this method, SortState1 contains the combined state
//     void combine(
//         nautilus::val<SortState*> sortState1,
//         nautilus::val<SortState*> sortState2,
//         PipelineMemoryProvider& pipelineMemoryProvider);
//
//     /// Returns the aggregation state as a nautilus record. The record will contain the aggregation state in the field specified by resultFieldIdentifier
//     /// It will NOT contain any other metadata fields, e.g., window start and end fields
//     Nautilus::Interface::PagedVectorRef lower(nautilus::val<SortState*> sortState, PipelineMemoryProvider& pipelineMemoryProvider);
//
//     /// Resets the aggregation state to its initial state. For a sum, this would be 0, for a min aggregation, this would be the maximum possible value, etc.
//     void reset(nautilus::val<SortState*> sortState, PipelineMemoryProvider& pipelineMemoryProvider);
//
//     /// Destroys the aggregation state. This is used to free up memory when the aggregation state is no longer needed.
//     void cleanup(nautilus::val<SortState*> sortState);
//
//     /// Returns the size of the aggregation state in bytes
//     [[nodiscard]] size_t getSizeOfStateInBytes() const;
//
//     ~SortFunction();
//
// protected:
//     DataType inputType;
//     DataType resultType;
//     const Nautilus::Record::RecordFieldIdentifier resultFieldIdentifier;
//
// private:
//     std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector;
//     std::mutex combinePagedVectorsMutex;
// };
//
// }

/*
    Licensed under the Apache License, Version 2.0 (the "License");
    you may not use this file except in compliance with the License.
    You may obtain a copy of the License at

        https://www.apache.org/licenses/LICENSE-2.0

    Unless required by applicable law or agreed to in writing, software
    distributed under the License is distributed on an "AS IS" BASIS,
    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
    See the License for the specific language governing permissions and
    limitations under the License.
*/

#pragma once

#include <cstddef>
#include <memory>
#include <Aggregation/Function/AggregationFunction.hpp>
#include <DataTypes/DataType.hpp>
#include <Functions/PhysicalFunction.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Runtime/AbstractBufferProvider.hpp>
#include <val_concepts.hpp>

namespace NES
{

class MedianAggregationFunction : public AggregationFunction
{
public:
    MedianAggregationFunction(
        DataType inputType,
        DataType resultType,
        PhysicalFunction inputFunction,
        Nautilus::Record::RecordFieldIdentifier resultFieldIdentifier,
        std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector);
    void lift(
        const nautilus::val<AggregationState*>& aggregationState,
        PipelineMemoryProvider& pipelineMemoryProvider,
        const Nautilus::Record& record) override;
    void combine(
        nautilus::val<AggregationState*> aggregationState1,
        nautilus::val<AggregationState*> aggregationState2,
        PipelineMemoryProvider& pipelineMemoryProvider) override;
    Nautilus::Record lower(nautilus::val<AggregationState*> aggregationState, PipelineMemoryProvider& pipelineMemoryProvider) override;
    void reset(nautilus::val<AggregationState*> aggregationState, PipelineMemoryProvider& pipelineMemoryProvider) override;
    void cleanup(nautilus::val<AggregationState*> aggregationState) override;
    [[nodiscard]] size_t getSizeOfStateInBytes() const override;
    ~MedianAggregationFunction() override = default;

private:
    std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector;
};

}
