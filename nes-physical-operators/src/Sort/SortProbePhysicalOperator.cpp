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

#include <cstdint>
#include <memory>
#include <utility>
#include <vector>
// #include <Aggregation/AggregationOperatorHandler.hpp>
// #include <Aggregation/SortProbePhysicalOperator.hpp>
// #include <Aggregation/Function/AggregationFunction.hpp>
#include <Sort/SortProbePhysicalOperator.hpp>
#include <Sort/SortOperatorHandler.hpp>
#include <Sort/WindowSort.hpp>
#include <Sort/SortFunction.hpp>
#include <Nautilus/Interface/HashMap/ChainedHashMap/ChainedHashMapRef.hpp>
#include <Nautilus/Interface/HashMap/HashMap.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Nautilus/Interface/RecordBuffer.hpp>
#include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <Util/Logger/Logger.hpp>
#include <ErrorHandling.hpp>
#include <ExecutionContext.hpp>
#include <WindowProbePhysicalOperator.hpp>
#include <function.hpp>
#include <static.hpp>
#include <val.hpp>
#include <val_ptr.hpp>

namespace NES
    {

        Interface::HashMap* getHashMapPtrProxy(const EmittedSortWindow* EmittedSortWindow, const uint64_t currentHashMapVal)
        {
            PRECONDITION(EmittedSortWindow != nullptr, "EmittedSortWindow must not be nullptr");
            PRECONDITION(
                currentHashMapVal < EmittedSortWindow->numberOfHashMaps, "curHashMapVal must be smaller than the number of hash maps");
            return EmittedSortWindow->hashMaps[currentHashMapVal];
        }

        void SortProbePhysicalOperator::open(ExecutionContext& executionCtx, RecordBuffer& recordBuffer) const
        {
            /// As this operator functions as a scan, we have to set the execution context for this pipeline
            executionCtx.watermarkTs = recordBuffer.getWatermarkTs();
            executionCtx.sequenceNumber = recordBuffer.getSequenceNumber();
            executionCtx.chunkNumber = recordBuffer.getChunkNumber();
            executionCtx.lastChunk = recordBuffer.isLastChunk();
            executionCtx.originId = recordBuffer.getOriginId();
            openChild(executionCtx, recordBuffer);

            /// Getting necessary values from the record buffer
            const auto sortWindowRef = static_cast<nautilus::val<EmittedSortWindow*>>(recordBuffer.getBuffer());
            const auto windowStart = invoke(
                +[](const EmittedSortWindow* EmittedSortWindow) { return EmittedSortWindow->windowInfo.windowStart; },
                sortWindowRef);
            const auto windowEnd = invoke(
                +[](const EmittedSortWindow* EmittedSortWindow) { return EmittedSortWindow->windowInfo.windowEnd; },
                sortWindowRef);
            const auto numberOfHashMaps = invoke(
                +[](const EmittedSortWindow* EmittedSortWindow) { return EmittedSortWindow->numberOfHashMaps; },
                sortWindowRef);
            auto finalHashMapPtr = invoke(
                +[](const EmittedSortWindow* EmittedSortWindow) { return EmittedSortWindow->finalHashMap.get(); },
                sortWindowRef);

            /// finalHashMap
            /// Combining all keys from all hash maps in the final hash map, and then iterating over the final hash map once to lower the aggregation states
            Interface::ChainedHashMapRef finalHashMap(finalHashMapPtr, sortKeys, fieldValues, entriesPerPage, entrySize);
            for (nautilus::val<uint64_t> curHashMap = 0; curHashMap < numberOfHashMaps; ++curHashMap)
            {
                const auto hashMapPtr = nautilus::invoke(getHashMapPtrProxy, sortWindowRef, curHashMap);
                const Interface::ChainedHashMapRef currentMap(hashMapPtr, sortKeys, fieldValues, entriesPerPage, entrySize);
                for (const auto entry : currentMap)
                {
                    const Interface::ChainedHashMapRef::ChainedEntryRef entryRef(entry, sortKeys, fieldValues);
                    const auto tmpRecordKey = entryRef.getKey();

                    /// Inserting the record key into the final/global hash map. If an entry for the key already exists, we have to combine the aggregation states
                    /// We do this by iterating over the aggregation functions and combining all aggregation states into a global state.
                    finalHashMap.insertOrUpdateEntry(
                        entryRef.entryRef,
                        [sortKeys = sortKeys, fieldValues = fieldValues, &executionCtx, &entryRef, &sortFunction = sortFunction](
                            const nautilus::val<Interface::AbstractHashMapEntry*>& entryOnUpdate)
                        {
                            /// Combining the aggregation states of the current entry with the aggregation states of the final hash map
                            const Interface::ChainedHashMapRef::ChainedEntryRef entryRefOnInsert(entryOnUpdate, sortKeys, fieldValues);
                            auto globalState = static_cast<nautilus::val<SortState*>>(entryRefOnInsert.getValueMemArea());
                            auto entryRefState = static_cast<nautilus::val<SortState*>>(entryRef.getValueMemArea());

                            sortFunction->combine(globalState, entryRefState, executionCtx.pipelineMemoryProvider);

                        },
                        [sortKeys = sortKeys, fieldValues = fieldValues, &executionCtx, &entryRef, &sortFunction = sortFunction](
                            const nautilus::val<Interface::AbstractHashMapEntry*>& entryOnInsert)
                        {
                            /// If the entry for the provided key has not been seen by this hash map / worker thread, we need
                            /// to create a new one and initialize the aggregation states. After that, we can combine the aggregation states.
                            const Interface::ChainedHashMapRef::ChainedEntryRef entryRefOnInsert(entryOnInsert, sortKeys, fieldValues);
                            auto globalState = static_cast<nautilus::val<SortState*>>(entryRefOnInsert.getValueMemArea());
                            auto entryRefStatePtr = static_cast<nautilus::val<SortState*>>(entryRef.getValueMemArea());

                            /// In contrast to the lambda method above, we have to reset the aggregation state before combining it with the other state
                            sortFunction->reset(globalState, executionCtx.pipelineMemoryProvider);
                            sortFunction->combine(globalState, entryRefStatePtr, executionCtx.pipelineMemoryProvider);

                        },
                        executionCtx.pipelineMemoryProvider.bufferProvider);
                }
            }

            /// iterate over each SortState for each group key
            for (const auto entry : finalHashMap)
            {
                const Interface::ChainedHashMapRef::ChainedEntryRef entryRef(entry, sortKeys, fieldValues);
                const auto recordKey = entryRef.getKey();
                /// SortState containing containing complete dataset for current window
                auto finalStatePtr = static_cast<nautilus::val<SortState*>>(entryRef.getValueMemArea());
                /// perform sort operation on complete dataset, return PagedVectorRef containing sorted records
                const Interface::PagedVectorRef outputRecords = sortFunction->lower(finalStatePtr, executionCtx.pipelineMemoryProvider);
                /// iterate over all records in sorted pagedVector, send downstream via executeChild()
                const auto allFieldNames = memProviderPagedVector->getMemoryLayout()->getSchema().getFieldNames(); // include all field names in output record
                for (auto it = outputRecords.begin(allFieldNames); it != outputRecords.end(allFieldNames); ++it){
                    Record outputRecord = *it;
                    /// Adding the window start and end to the output record and then passing the record to the child
                    outputRecord.reassignFields(recordKey);
                    outputRecord.write(windowMetaData.windowStartFieldName, windowStart.convertToValue());
                    outputRecord.write(windowMetaData.windowEndFieldName, windowEnd.convertToValue());
                    executeChild(executionCtx, outputRecord);
                }

            }

            /// As we are creating a new hash map for the probe operator, we have to reset/destroy the final hash map of the emitted aggregation window
            nautilus::invoke(
                +[](EmittedSortWindow* EmittedSortWindow)
                {
                    NES_TRACE(
                        "Resetting final hash map of emitted aggregation window start at {} and end at {}",
                        EmittedSortWindow->windowInfo.windowStart,
                        EmittedSortWindow->windowInfo.windowEnd);
                    EmittedSortWindow->finalHashMap.reset();
                },
                sortWindowRef);
        }

        SortProbePhysicalOperator::SortProbePhysicalOperator(
            const std::shared_ptr<WindowSort>& WindowSortOperator, OperatorHandlerId operatorHandlerId, WindowMetaData windowMetaData, std::shared_ptr<Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider> memProviderPagedVector)
            : WindowSort(WindowSortOperator), WindowProbePhysicalOperator(operatorHandlerId, std::move(windowMetaData)), memProviderPagedVector(std::move(memProviderPagedVector))
        {
        }

        SortProbePhysicalOperator::SortProbePhysicalOperator(const SortProbePhysicalOperator& other)

            = default;

    }
