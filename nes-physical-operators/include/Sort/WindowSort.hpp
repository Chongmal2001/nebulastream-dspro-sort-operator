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

#include <cstdint>
#include <memory>
#include <vector>
#include <Nautilus/Interface/Hash/HashFunction.hpp>
#include <Nautilus/Interface/HashMap/ChainedHashMap/ChainedEntryMemoryProvider.hpp>
#include <Sort/SortFunction.hpp>

namespace NES
{
using namespace Nautilus::Interface::MemoryProvider;

enum SortOrder {
    ASC,
    DESC
};

/// Stores members that are needed for both phases of the sorting, build and probe
class WindowSort
{
public:
WindowSort(
    std::unique_ptr<Nautilus::Interface::HashFunction> hashFunction,
    std::shared_ptr<SortFunction> sortFunction,
    std::vector<FieldOffsets> sortKeys,
    std::vector<FieldOffsets> fieldValues,
    std::vector<SortOrder> sortOrders,
    uint64_t entriesPerPage,
    uint64_t entrySize);
WindowSort(const WindowSort& other);
explicit WindowSort(const std::shared_ptr<WindowSort>& other);

protected:
/// It is fine that these are not nautilus types, because they are only used in the tracing and not in the actual execution
/// The aggregation function is a shared_ptr, because it is used in the aggregation build and in the getStateCleanupFunction()
std::unique_ptr<Nautilus::Interface::HashFunction> hashFunction;
std::shared_ptr<SortFunction> sortFunction; // sort function, e.g. mergeSort, quickSort, etc.
std::vector<FieldOffsets> sortKeys; // keys for relevant columns
std::vector<FieldOffsets> fieldValues; // fields that the operator should be executed on (all fields for sort operator)
std::vector<SortOrder> sortOrders; // sort order for each key
uint64_t entriesPerPage;
uint64_t entrySize;
};

}
