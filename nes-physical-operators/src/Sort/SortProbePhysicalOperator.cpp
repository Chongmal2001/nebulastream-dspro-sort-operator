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
#include <Identifiers/Identifiers.hpp>
#include <Sort/SortOperatorHandler.hpp>
#include <Sort/SortProbePhysicalOperator.hpp>
#include <Sort/SortSlice.hpp>
#include <Nautilus/Interface/MemoryProvider/TupleBufferMemoryProvider.hpp>
#include <Nautilus/Interface/NESStrongTypeRef.hpp>
#include <Nautilus/Interface/PagedVector/PagedVectorRef.hpp>
#include <Nautilus/Interface/RecordBuffer.hpp>
#include <Nautilus/Interface/Record.hpp>
#include <Runtime/Execution/OperatorHandler.hpp>
#include <SliceStore/Slice.hpp>
#include <SliceStore/WindowSlicesStoreInterface.hpp>
#include <Time/Timestamp.hpp>
#include <Windowing/WindowMetaData.hpp>
#include <nautilus/val_enum.hpp>
#include <ErrorHandling.hpp>
#include <ExecutionContext.hpp>
#include <function.hpp>
#include <val.hpp>
#include <val_ptr.hpp>

namespace NES
{
    SortSlice* getSortSliceRefFromEndProxy(OperatorHandler* ptrOpHandler, const SliceEnd sliceEnd)
    {
        PRECONDITION(ptrOpHandler != nullptr, "op handler context should not be null");
        const auto* opHandler = dynamic_cast<SortOperatorHandler*>(ptrOpHandler);

        auto slice = opHandler->getSliceAndWindowStore().getSliceBySliceEnd(sliceEnd);
        INVARIANT(slice.has_value(), "Could not find a slice for slice end {}", sliceEnd);

        return dynamic_cast<SortSlice*>(slice.value().get());
    }

    Timestamp getSortWindowStartProxy(const EmittedSortWindowTrigger* sortWindowTriggerTask)
    {
        PRECONDITION(sortWindowTriggerTask, "sortWindowTriggerTask should not be null");
        return sortWindowTriggerTask->windowInfo.windowStart;
    }

    Timestamp getSortWindowEndProxy(const EmittedSortWindowTrigger* sortWindowTriggerTask)
    {
        PRECONDITION(sortWindowTriggerTask, "sortWindowTriggerTask should not be null");
        return sortWindowTriggerTask->windowInfo.windowEnd;
    }

    static SliceEnd getSortSliceEndProxy(const EmittedSortWindowTrigger* sortWindowTriggerTask)
    {
        PRECONDITION(sortWindowTriggerTask != nullptr, "sortWindowTriggerTask should not be null");

        return sortWindowTriggerTask->sliceEnd;
    }
    /*
    // fieldsToEncode: vector of field names you want in your key
    size_t computeKeySize(const Schema& schema, const std::vector<Nautilus::Record::RecordFieldIdentifier>& fieldsToEncode) {
        size_t keySize = 0;
        for (const auto& fieldName : fieldsToEncode) {
            auto fieldOpt = schema.getFieldByName(fieldName);
            if (!fieldOpt.has_value()) {
                throw std::runtime_error("Field " + fieldName + " not found in schema");
            }
            keySize += fieldOpt->dataType.getSizeInBytes();
        }
        return keySize;
    }

    // helper function to add encoded keys to the paged vector, only designed to work for numeric types (for now9
    void addEncodedKeys(const Nautilus::Interface::PagedVectorRef& pagedVector,
                        const Nautilus::Interface::MemoryProvider::TupleBufferMemoryProvider& memoryProvider,
                        const std::vector<std::pair<Nautilus::Record::RecordFieldIdentifier, nautilus::val<bool>>>& sortFieldsAndDirections)
    {
        const auto allFieldNames = memoryProvider.getMemoryLayout()->getSchema().getFieldNames();

        for (auto it = pagedVector.begin(allFieldNames); it != pagedVector.end(allFieldNames); ++it){
            Record record = *it;
            nautilus::val<uint8_t>* encodedKey;
            for (const auto& [field, ascending] : sortFieldsAndDirections) {
                auto value = record.read(field);
                encodedKey += sizeof(value);
            }
            record.write(Nautilus::Record::RecordFieldIdentifier("sortKey"), encodedKey);
        }

    }*/

    void SortProbePhysicalOperator::open(ExecutionContext& executionCtx, RecordBuffer& recordBuffer) const
    {
        /// As this operator functions as a scan, we have to set the execution context for this pipeline
        executionCtx.watermarkTs = recordBuffer.getWatermarkTs();
        executionCtx.sequenceNumber = recordBuffer.getSequenceNumber();
        executionCtx.chunkNumber = recordBuffer.getChunkNumber();
        executionCtx.lastChunk = recordBuffer.isLastChunk();
        executionCtx.originId = recordBuffer.getOriginId();
        openChild(executionCtx, recordBuffer);

        /// Getting all needed info from the recordBuffer
        const auto sortWindowTriggerTaskRef = static_cast<nautilus::val<EmittedSortWindowTrigger*>>(recordBuffer.getBuffer());
        const auto sliceId
            = invoke(getSortSliceEndProxy, sortWindowTriggerTaskRef);

        const auto windowStart = invoke(getSortWindowStartProxy, sortWindowTriggerTaskRef);
        const auto windowEnd = invoke(getSortWindowEndProxy, sortWindowTriggerTaskRef);

        /// During triggering the slice, we append all pages of all local copies to a single PagedVector located at position 0
        const auto workerThreadIdForPages = nautilus::val<WorkerThreadId>(WorkerThreadId(0));

        /// Getting the PagedVector
        const auto operatorHandlerMemRef = executionCtx.getGlobalOperatorHandler(operatorHandlerId);
        const auto sliceRef = invoke(getSortSliceRefFromEndProxy, operatorHandlerMemRef, sliceId);

        const auto pagedVectorRef
            = invoke(getSortPagedVectorProxy, sliceRef, workerThreadIdForPages);

        const Interface::PagedVectorRef pagedVector(
            pagedVectorRef, memoryProvider, executionCtx.pipelineMemoryProvider.bufferProvider);

        /// iterate over all records in sorted pagedVector, send downstream via executeChild()
        const auto allFieldNames = memoryProvider->getMemoryLayout()->getSchema().getFieldNames();
        // required for debugging output
        nautilus::val<std::ostream> out(&std::cout);
        // insertion sort
        for (const auto& [field, ascending] : sortFieldsAndDirections) {
            std::cout << "Sorting by field: " << field << ", ascending: " << ascending << "\n";
        }
        auto totalEntries = pagedVector.getTotalNumberOfEntries();
        out << "Insertion sort on PagedVector with " << totalEntries << " entries." << "\n";
        Nautilus::Record::RecordFieldIdentifier sortField = sortFieldsAndDirections.front().first;
        const nautilus::val<bool> ascending = sortFieldsAndDirections.front().second;

        if (totalEntries > 1) {
            for (nautilus::val<uint64_t> i = 1; i < totalEntries; ++i) {
                const auto key = pagedVector.readRecord(i, allFieldNames);
                out << "Current record: " << key << "\n";
                nautilus::val<int64_t> j = static_cast<nautilus::val<int64_t>>(i) - 1;
                // for now, only consider a single sort field
                while (j >= 0) {
                    // assuming only one filed ||-Operator for asc/desc
                    if ((ascending && pagedVector.readRecord(j, allFieldNames).read(sortField) > key.read(sortField))
                        || (!ascending && pagedVector.readRecord(j, allFieldNames).read(sortField) < key.read(sortField))){
                        auto temp = pagedVector.readRecord(j, allFieldNames);
                        auto insertIndex = static_cast<nautilus::val<uint64_t>>(j + 1);
                        pagedVector.writeRecordAt(insertIndex, temp, executionCtx.pipelineMemoryProvider.bufferProvider);
                        --j;
                    } else {
                        break;
                    }
                }
                auto insertIndex = static_cast<nautilus::val<uint64_t>>(j + 1);
                pagedVector.writeRecordAt(insertIndex, key, executionCtx.pipelineMemoryProvider.bufferProvider);
            }
        }

        std::cout << "Contents of result PagedVector:" << std::endl;
        for (auto it = pagedVector.begin(allFieldNames); it != pagedVector.end(allFieldNames); ++it){
            Record outputRecord = *it;
            out << outputRecord << "\n";

            /// Adding the window start and end to the output record and then passing the record to the child
            //outputRecord.reassignFields(recordKey);
            outputRecord.write(windowMetaData.windowStartFieldName, windowStart.convertToValue());
            outputRecord.write(windowMetaData.windowEndFieldName, windowEnd.convertToValue());
            executeChild(executionCtx, outputRecord);
        }


    }

    SortProbePhysicalOperator::SortProbePhysicalOperator(
        OperatorHandlerId operatorHandlerId,
        std::vector<std::pair<Nautilus::Record::RecordFieldIdentifier, nautilus::val<bool>>> sortFieldsAndDirections,
        WindowMetaData windowMetaData,
        std::shared_ptr<TupleBufferMemoryProvider> memoryProvider)
        : WindowProbePhysicalOperator(operatorHandlerId, WindowMetaData(std::move(windowMetaData)))
        , sortFieldsAndDirections(std::move(sortFieldsAndDirections))
        , memoryProvider(std::move(memoryProvider))

    {
    }

    SortProbePhysicalOperator::SortProbePhysicalOperator(const SortProbePhysicalOperator& other)

        = default;

}
