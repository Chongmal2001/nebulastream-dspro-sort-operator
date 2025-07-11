//
// Created by aaron on 7/6/2025.
//
#pragma once

#include <utility>
#include <Configurations/Worker/QueryOptimizerConfiguration.hpp>
#include <Operators/LogicalOperator.hpp>
#include <RewriteRules/AbstractRewriteRule.hpp>

namespace NES
{

struct LowerToPhysicalWindowedSort : AbstractRewriteRule
{
    explicit LowerToPhysicalWindowedSort(NES::Configurations::QueryOptimizerConfiguration conf) : conf(std::move(conf)) { }
    RewriteRuleResultSubgraph apply(LogicalOperator logicalOperator) override;

private:
    NES::Configurations::QueryOptimizerConfiguration conf;
};

}