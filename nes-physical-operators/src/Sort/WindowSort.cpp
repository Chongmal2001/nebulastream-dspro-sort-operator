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
#include <Sort/WindowSort.hpp>
#include <Nautilus/Interface/Hash/HashFunction.hpp>
#include <Nautilus/Interface/HashMap/ChainedHashMap/ChainedEntryMemoryProvider.hpp>
#include <ErrorHandling.hpp>

namespace NES
{

WindowSort::WindowSort(
    std::unique_ptr<Nautilus::Interface::HashFunction> hashFunction,
    std::shared_ptr<SortFunction> sortFunction,
    std::vector<FieldOffsets> sortKeys,
    std::vector<FieldOffsets> fieldValues,
    std::vector<SortOrder> sortOrders,
    uint64_t entriesPerPage,
    uint64_t entrySize)
    : hashFunction(std::move(hashFunction))
    , sortFunction(std::move(sortFunction))
    , sortKeys(std::move(sortKeys))
    , fieldValues(std::move(fieldValues))
    , sortOrders(std::move(sortOrders))
    , entriesPerPage(entriesPerPage)
    , entrySize(entrySize)
{
    INVARIANT(entriesPerPage > 0, "The number of entries per page must be greater than 0");
    INVARIANT(entrySize > 0, "The entry size must be greater than 0");
    PRECONDITION(
        this->sortOrders.size() == this->sortKeys.size(),
        "The number of sort keys (here: {}) must match the number of sort orders (here: {})",
        this->sortOrders.size(),
        this->sortKeys.size());
}

WindowSort::WindowSort(const WindowSort& other)
    : hashFunction(other.hashFunction ? other.hashFunction->clone() : nullptr)
    , sortFunction(other.sortFunction)
    , sortKeys(other.sortKeys)
    , fieldValues(other.fieldValues)
    , sortOrders(other.sortOrders)
    , entriesPerPage(other.entriesPerPage)
    , entrySize(other.entrySize)
{
}

WindowSort::WindowSort(const std::shared_ptr<WindowSort>& other)
    : hashFunction(std::move(other->hashFunction))
    , sortFunction(other->sortFunction)
    , sortKeys(other->sortKeys)
    , fieldValues(other->fieldValues)
    , sortOrders(other->sortOrders)
    , entriesPerPage(other->entriesPerPage)
    , entrySize(other->entrySize)
{
}
}
