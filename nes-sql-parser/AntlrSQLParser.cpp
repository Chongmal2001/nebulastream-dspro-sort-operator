
// Generated from AntlrSQL.g4 by ANTLR 4.7.2


#include "AntlrSQLListener.h"

#include "AntlrSQLParser.h"


#include <Util/DisableWarningsPragma.hpp>
DISABLE_WARNING_PUSH
DISABLE_WARNING(-Wlogical-op-parentheses)
DISABLE_WARNING(-Wunused-parameter)


using namespace antlrcpp;
using namespace antlr4;

AntlrSQLParser::AntlrSQLParser(TokenStream *input) : Parser(input) {
  _interpreter = new atn::ParserATNSimulator(this, _atn, _decisionToDFA, _sharedContextCache);
}

AntlrSQLParser::~AntlrSQLParser() {
  delete _interpreter;
}

std::string AntlrSQLParser::getGrammarFileName() const {
  return "AntlrSQL.g4";
}

const std::vector<std::string>& AntlrSQLParser::getRuleNames() const {
  return _ruleNames;
}

dfa::Vocabulary& AntlrSQLParser::getVocabulary() const {
  return _vocabulary;
}


//----------------- SingleStatementContext ------------------------------------------------------------------

AntlrSQLParser::SingleStatementContext::SingleStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::StatementContext* AntlrSQLParser::SingleStatementContext::statement() {
  return getRuleContext<AntlrSQLParser::StatementContext>(0);
}

tree::TerminalNode* AntlrSQLParser::SingleStatementContext::EOF() {
  return getToken(AntlrSQLParser::EOF, 0);
}


size_t AntlrSQLParser::SingleStatementContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSingleStatement;
}

void AntlrSQLParser::SingleStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSingleStatement(this);
}

void AntlrSQLParser::SingleStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSingleStatement(this);
}

AntlrSQLParser::SingleStatementContext* AntlrSQLParser::singleStatement() {
  SingleStatementContext *_localctx = _tracker.createInstance<SingleStatementContext>(_ctx, getState());
  enterRule(_localctx, 0, AntlrSQLParser::RuleSingleStatement);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(132);
    statement();
    setState(136);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == AntlrSQLParser::T__0) {
      setState(133);
      match(AntlrSQLParser::T__0);
      setState(138);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(139);
    match(AntlrSQLParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

AntlrSQLParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::QueryContext* AntlrSQLParser::StatementContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}


size_t AntlrSQLParser::StatementContext::getRuleIndex() const {
  return AntlrSQLParser::RuleStatement;
}

void AntlrSQLParser::StatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement(this);
}

void AntlrSQLParser::StatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement(this);
}

AntlrSQLParser::StatementContext* AntlrSQLParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 2, AntlrSQLParser::RuleStatement);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(141);
    query();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- QueryContext ------------------------------------------------------------------

AntlrSQLParser::QueryContext::QueryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::QueryTermContext* AntlrSQLParser::QueryContext::queryTerm() {
  return getRuleContext<AntlrSQLParser::QueryTermContext>(0);
}

AntlrSQLParser::QueryOrganizationContext* AntlrSQLParser::QueryContext::queryOrganization() {
  return getRuleContext<AntlrSQLParser::QueryOrganizationContext>(0);
}


size_t AntlrSQLParser::QueryContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQuery;
}

void AntlrSQLParser::QueryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQuery(this);
}

void AntlrSQLParser::QueryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQuery(this);
}

AntlrSQLParser::QueryContext* AntlrSQLParser::query() {
  QueryContext *_localctx = _tracker.createInstance<QueryContext>(_ctx, getState());
  enterRule(_localctx, 4, AntlrSQLParser::RuleQuery);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(143);
    queryTerm(0);
    setState(144);
    queryOrganization();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- QueryOrganizationContext ------------------------------------------------------------------

AntlrSQLParser::QueryOrganizationContext::QueryOrganizationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::ORDER() {
  return getToken(AntlrSQLParser::ORDER, 0);
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::BY() {
  return getToken(AntlrSQLParser::BY, 0);
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::LIMIT() {
  return getToken(AntlrSQLParser::LIMIT, 0);
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::OFFSET() {
  return getToken(AntlrSQLParser::OFFSET, 0);
}

std::vector<AntlrSQLParser::SortItemContext *> AntlrSQLParser::QueryOrganizationContext::sortItem() {
  return getRuleContexts<AntlrSQLParser::SortItemContext>();
}

AntlrSQLParser::SortItemContext* AntlrSQLParser::QueryOrganizationContext::sortItem(size_t i) {
  return getRuleContext<AntlrSQLParser::SortItemContext>(i);
}

std::vector<tree::TerminalNode *> AntlrSQLParser::QueryOrganizationContext::INTEGER_VALUE() {
  return getTokens(AntlrSQLParser::INTEGER_VALUE);
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::INTEGER_VALUE(size_t i) {
  return getToken(AntlrSQLParser::INTEGER_VALUE, i);
}

tree::TerminalNode* AntlrSQLParser::QueryOrganizationContext::ALL() {
  return getToken(AntlrSQLParser::ALL, 0);
}


size_t AntlrSQLParser::QueryOrganizationContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQueryOrganization;
}

void AntlrSQLParser::QueryOrganizationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQueryOrganization(this);
}

void AntlrSQLParser::QueryOrganizationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQueryOrganization(this);
}

AntlrSQLParser::QueryOrganizationContext* AntlrSQLParser::queryOrganization() {
  QueryOrganizationContext *_localctx = _tracker.createInstance<QueryOrganizationContext>(_ctx, getState());
  enterRule(_localctx, 6, AntlrSQLParser::RuleQueryOrganization);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(156);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::ORDER) {
      setState(146);
      match(AntlrSQLParser::ORDER);
      setState(147);
      match(AntlrSQLParser::BY);
      setState(148);
      dynamic_cast<QueryOrganizationContext *>(_localctx)->sortItemContext = sortItem();
      dynamic_cast<QueryOrganizationContext *>(_localctx)->order.push_back(dynamic_cast<QueryOrganizationContext *>(_localctx)->sortItemContext);
      setState(153);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == AntlrSQLParser::T__1) {
        setState(149);
        match(AntlrSQLParser::T__1);
        setState(150);
        dynamic_cast<QueryOrganizationContext *>(_localctx)->sortItemContext = sortItem();
        dynamic_cast<QueryOrganizationContext *>(_localctx)->order.push_back(dynamic_cast<QueryOrganizationContext *>(_localctx)->sortItemContext);
        setState(155);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(163);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::LIMIT) {
      setState(158);
      match(AntlrSQLParser::LIMIT);
      setState(161);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case AntlrSQLParser::ALL: {
          setState(159);
          match(AntlrSQLParser::ALL);
          break;
        }

        case AntlrSQLParser::INTEGER_VALUE: {
          setState(160);
          dynamic_cast<QueryOrganizationContext *>(_localctx)->limit = match(AntlrSQLParser::INTEGER_VALUE);
          break;
        }

      default:
        throw NoViableAltException(this);
      }
    }
    setState(167);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::OFFSET) {
      setState(165);
      match(AntlrSQLParser::OFFSET);
      setState(166);
      dynamic_cast<QueryOrganizationContext *>(_localctx)->offset = match(AntlrSQLParser::INTEGER_VALUE);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- QueryTermContext ------------------------------------------------------------------

AntlrSQLParser::QueryTermContext::QueryTermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::QueryTermContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQueryTerm;
}

void AntlrSQLParser::QueryTermContext::copyFrom(QueryTermContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- PrimaryQueryContext ------------------------------------------------------------------

AntlrSQLParser::QueryPrimaryContext* AntlrSQLParser::PrimaryQueryContext::queryPrimary() {
  return getRuleContext<AntlrSQLParser::QueryPrimaryContext>(0);
}

AntlrSQLParser::PrimaryQueryContext::PrimaryQueryContext(QueryTermContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::PrimaryQueryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPrimaryQuery(this);
}
void AntlrSQLParser::PrimaryQueryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPrimaryQuery(this);
}
//----------------- SetOperationContext ------------------------------------------------------------------

std::vector<AntlrSQLParser::QueryTermContext *> AntlrSQLParser::SetOperationContext::queryTerm() {
  return getRuleContexts<AntlrSQLParser::QueryTermContext>();
}

AntlrSQLParser::QueryTermContext* AntlrSQLParser::SetOperationContext::queryTerm(size_t i) {
  return getRuleContext<AntlrSQLParser::QueryTermContext>(i);
}

tree::TerminalNode* AntlrSQLParser::SetOperationContext::UNION() {
  return getToken(AntlrSQLParser::UNION, 0);
}

AntlrSQLParser::SetOperationContext::SetOperationContext(QueryTermContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::SetOperationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSetOperation(this);
}
void AntlrSQLParser::SetOperationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSetOperation(this);
}

AntlrSQLParser::QueryTermContext* AntlrSQLParser::queryTerm() {
   return queryTerm(0);
}

AntlrSQLParser::QueryTermContext* AntlrSQLParser::queryTerm(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  AntlrSQLParser::QueryTermContext *_localctx = _tracker.createInstance<QueryTermContext>(_ctx, parentState);
  AntlrSQLParser::QueryTermContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 8;
  enterRecursionRule(_localctx, 8, AntlrSQLParser::RuleQueryTerm, precedence);

    

  auto onExit = finally([=] {
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    _localctx = _tracker.createInstance<PrimaryQueryContext>(_localctx);
    _ctx = _localctx;
    previousContext = _localctx;

    setState(170);
    queryPrimary();
    _ctx->stop = _input->LT(-1);
    setState(177);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<SetOperationContext>(_tracker.createInstance<QueryTermContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->left = previousContext;
        pushNewRecursionContext(newContext, startState, RuleQueryTerm);
        setState(172);

        if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
        setState(173);
        dynamic_cast<SetOperationContext *>(_localctx)->setoperator = match(AntlrSQLParser::UNION);
        setState(174);
        dynamic_cast<SetOperationContext *>(_localctx)->right = queryTerm(2); 
      }
      setState(179);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- QueryPrimaryContext ------------------------------------------------------------------

AntlrSQLParser::QueryPrimaryContext::QueryPrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::QueryPrimaryContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQueryPrimary;
}

void AntlrSQLParser::QueryPrimaryContext::copyFrom(QueryPrimaryContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- SubqueryContext ------------------------------------------------------------------

AntlrSQLParser::QueryContext* AntlrSQLParser::SubqueryContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}

AntlrSQLParser::SubqueryContext::SubqueryContext(QueryPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::SubqueryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSubquery(this);
}
void AntlrSQLParser::SubqueryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSubquery(this);
}
//----------------- QueryPrimaryDefaultContext ------------------------------------------------------------------

AntlrSQLParser::QuerySpecificationContext* AntlrSQLParser::QueryPrimaryDefaultContext::querySpecification() {
  return getRuleContext<AntlrSQLParser::QuerySpecificationContext>(0);
}

AntlrSQLParser::QueryPrimaryDefaultContext::QueryPrimaryDefaultContext(QueryPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::QueryPrimaryDefaultContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQueryPrimaryDefault(this);
}
void AntlrSQLParser::QueryPrimaryDefaultContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQueryPrimaryDefault(this);
}
//----------------- InlineTableDefault1Context ------------------------------------------------------------------

AntlrSQLParser::InlineTableContext* AntlrSQLParser::InlineTableDefault1Context::inlineTable() {
  return getRuleContext<AntlrSQLParser::InlineTableContext>(0);
}

AntlrSQLParser::InlineTableDefault1Context::InlineTableDefault1Context(QueryPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::InlineTableDefault1Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterInlineTableDefault1(this);
}
void AntlrSQLParser::InlineTableDefault1Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitInlineTableDefault1(this);
}
//----------------- FromStmtContext ------------------------------------------------------------------

AntlrSQLParser::FromStatementContext* AntlrSQLParser::FromStmtContext::fromStatement() {
  return getRuleContext<AntlrSQLParser::FromStatementContext>(0);
}

AntlrSQLParser::FromStmtContext::FromStmtContext(QueryPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::FromStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFromStmt(this);
}
void AntlrSQLParser::FromStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFromStmt(this);
}
//----------------- TableContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::TableContext::TABLE() {
  return getToken(AntlrSQLParser::TABLE, 0);
}

AntlrSQLParser::MultipartIdentifierContext* AntlrSQLParser::TableContext::multipartIdentifier() {
  return getRuleContext<AntlrSQLParser::MultipartIdentifierContext>(0);
}

AntlrSQLParser::TableContext::TableContext(QueryPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TableContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTable(this);
}
void AntlrSQLParser::TableContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTable(this);
}
AntlrSQLParser::QueryPrimaryContext* AntlrSQLParser::queryPrimary() {
  QueryPrimaryContext *_localctx = _tracker.createInstance<QueryPrimaryContext>(_ctx, getState());
  enterRule(_localctx, 10, AntlrSQLParser::RuleQueryPrimary);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(189);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::SELECT: {
        _localctx = dynamic_cast<QueryPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::QueryPrimaryDefaultContext>(_localctx));
        enterOuterAlt(_localctx, 1);
        setState(180);
        querySpecification();
        break;
      }

      case AntlrSQLParser::FROM: {
        _localctx = dynamic_cast<QueryPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::FromStmtContext>(_localctx));
        enterOuterAlt(_localctx, 2);
        setState(181);
        fromStatement();
        break;
      }

      case AntlrSQLParser::TABLE: {
        _localctx = dynamic_cast<QueryPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::TableContext>(_localctx));
        enterOuterAlt(_localctx, 3);
        setState(182);
        match(AntlrSQLParser::TABLE);
        setState(183);
        multipartIdentifier();
        break;
      }

      case AntlrSQLParser::VALUES: {
        _localctx = dynamic_cast<QueryPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::InlineTableDefault1Context>(_localctx));
        enterOuterAlt(_localctx, 4);
        setState(184);
        inlineTable();
        break;
      }

      case AntlrSQLParser::T__2: {
        _localctx = dynamic_cast<QueryPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::SubqueryContext>(_localctx));
        enterOuterAlt(_localctx, 5);
        setState(185);
        match(AntlrSQLParser::T__2);
        setState(186);
        query();
        setState(187);
        match(AntlrSQLParser::T__3);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- QuerySpecificationContext ------------------------------------------------------------------

AntlrSQLParser::QuerySpecificationContext::QuerySpecificationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::SelectClauseContext* AntlrSQLParser::QuerySpecificationContext::selectClause() {
  return getRuleContext<AntlrSQLParser::SelectClauseContext>(0);
}

AntlrSQLParser::FromClauseContext* AntlrSQLParser::QuerySpecificationContext::fromClause() {
  return getRuleContext<AntlrSQLParser::FromClauseContext>(0);
}

AntlrSQLParser::WhereClauseContext* AntlrSQLParser::QuerySpecificationContext::whereClause() {
  return getRuleContext<AntlrSQLParser::WhereClauseContext>(0);
}

AntlrSQLParser::WindowedAggregationClauseContext* AntlrSQLParser::QuerySpecificationContext::windowedAggregationClause() {
  return getRuleContext<AntlrSQLParser::WindowedAggregationClauseContext>(0);
}

AntlrSQLParser::HavingClauseContext* AntlrSQLParser::QuerySpecificationContext::havingClause() {
  return getRuleContext<AntlrSQLParser::HavingClauseContext>(0);
}

AntlrSQLParser::SinkClauseContext* AntlrSQLParser::QuerySpecificationContext::sinkClause() {
  return getRuleContext<AntlrSQLParser::SinkClauseContext>(0);
}


size_t AntlrSQLParser::QuerySpecificationContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQuerySpecification;
}

void AntlrSQLParser::QuerySpecificationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQuerySpecification(this);
}

void AntlrSQLParser::QuerySpecificationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQuerySpecification(this);
}

AntlrSQLParser::QuerySpecificationContext* AntlrSQLParser::querySpecification() {
  QuerySpecificationContext *_localctx = _tracker.createInstance<QuerySpecificationContext>(_ctx, getState());
  enterRule(_localctx, 12, AntlrSQLParser::RuleQuerySpecification);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(191);
    selectClause();
    setState(192);
    fromClause();
    setState(194);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 8, _ctx)) {
    case 1: {
      setState(193);
      whereClause();
      break;
    }

    }
    setState(197);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      setState(196);
      windowedAggregationClause();
      break;
    }

    }
    setState(200);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
    case 1: {
      setState(199);
      havingClause();
      break;
    }

    }
    setState(203);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx)) {
    case 1: {
      setState(202);
      sinkClause();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FromClauseContext ------------------------------------------------------------------

AntlrSQLParser::FromClauseContext::FromClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::FromClauseContext::FROM() {
  return getToken(AntlrSQLParser::FROM, 0);
}

std::vector<AntlrSQLParser::RelationContext *> AntlrSQLParser::FromClauseContext::relation() {
  return getRuleContexts<AntlrSQLParser::RelationContext>();
}

AntlrSQLParser::RelationContext* AntlrSQLParser::FromClauseContext::relation(size_t i) {
  return getRuleContext<AntlrSQLParser::RelationContext>(i);
}


size_t AntlrSQLParser::FromClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFromClause;
}

void AntlrSQLParser::FromClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFromClause(this);
}

void AntlrSQLParser::FromClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFromClause(this);
}

AntlrSQLParser::FromClauseContext* AntlrSQLParser::fromClause() {
  FromClauseContext *_localctx = _tracker.createInstance<FromClauseContext>(_ctx, getState());
  enterRule(_localctx, 14, AntlrSQLParser::RuleFromClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(205);
    match(AntlrSQLParser::FROM);
    setState(206);
    relation();
    setState(211);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(207);
        match(AntlrSQLParser::T__1);
        setState(208);
        relation(); 
      }
      setState(213);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 12, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RelationContext ------------------------------------------------------------------

AntlrSQLParser::RelationContext::RelationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::RelationPrimaryContext* AntlrSQLParser::RelationContext::relationPrimary() {
  return getRuleContext<AntlrSQLParser::RelationPrimaryContext>(0);
}

std::vector<AntlrSQLParser::JoinRelationContext *> AntlrSQLParser::RelationContext::joinRelation() {
  return getRuleContexts<AntlrSQLParser::JoinRelationContext>();
}

AntlrSQLParser::JoinRelationContext* AntlrSQLParser::RelationContext::joinRelation(size_t i) {
  return getRuleContext<AntlrSQLParser::JoinRelationContext>(i);
}


size_t AntlrSQLParser::RelationContext::getRuleIndex() const {
  return AntlrSQLParser::RuleRelation;
}

void AntlrSQLParser::RelationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRelation(this);
}

void AntlrSQLParser::RelationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRelation(this);
}

AntlrSQLParser::RelationContext* AntlrSQLParser::relation() {
  RelationContext *_localctx = _tracker.createInstance<RelationContext>(_ctx, getState());
  enterRule(_localctx, 16, AntlrSQLParser::RuleRelation);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(214);
    relationPrimary();
    setState(218);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(215);
        joinRelation(); 
      }
      setState(220);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 13, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- JoinRelationContext ------------------------------------------------------------------

AntlrSQLParser::JoinRelationContext::JoinRelationContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::JoinRelationContext::JOIN() {
  return getToken(AntlrSQLParser::JOIN, 0);
}

AntlrSQLParser::WindowClauseContext* AntlrSQLParser::JoinRelationContext::windowClause() {
  return getRuleContext<AntlrSQLParser::WindowClauseContext>(0);
}

AntlrSQLParser::RelationPrimaryContext* AntlrSQLParser::JoinRelationContext::relationPrimary() {
  return getRuleContext<AntlrSQLParser::RelationPrimaryContext>(0);
}

AntlrSQLParser::JoinTypeContext* AntlrSQLParser::JoinRelationContext::joinType() {
  return getRuleContext<AntlrSQLParser::JoinTypeContext>(0);
}

AntlrSQLParser::JoinCriteriaContext* AntlrSQLParser::JoinRelationContext::joinCriteria() {
  return getRuleContext<AntlrSQLParser::JoinCriteriaContext>(0);
}

tree::TerminalNode* AntlrSQLParser::JoinRelationContext::NATURAL() {
  return getToken(AntlrSQLParser::NATURAL, 0);
}


size_t AntlrSQLParser::JoinRelationContext::getRuleIndex() const {
  return AntlrSQLParser::RuleJoinRelation;
}

void AntlrSQLParser::JoinRelationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterJoinRelation(this);
}

void AntlrSQLParser::JoinRelationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitJoinRelation(this);
}

AntlrSQLParser::JoinRelationContext* AntlrSQLParser::joinRelation() {
  JoinRelationContext *_localctx = _tracker.createInstance<JoinRelationContext>(_ctx, getState());
  enterRule(_localctx, 18, AntlrSQLParser::RuleJoinRelation);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(235);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::INNER:
      case AntlrSQLParser::JOIN: {
        enterOuterAlt(_localctx, 1);
        setState(221);
        joinType();
        setState(222);
        match(AntlrSQLParser::JOIN);
        setState(223);
        dynamic_cast<JoinRelationContext *>(_localctx)->right = relationPrimary();
        setState(225);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == AntlrSQLParser::ON) {
          setState(224);
          joinCriteria();
        }
        setState(227);
        windowClause();
        break;
      }

      case AntlrSQLParser::NATURAL: {
        enterOuterAlt(_localctx, 2);
        setState(229);
        match(AntlrSQLParser::NATURAL);
        setState(230);
        joinType();
        setState(231);
        match(AntlrSQLParser::JOIN);
        setState(232);
        dynamic_cast<JoinRelationContext *>(_localctx)->right = relationPrimary();
        setState(233);
        windowClause();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- JoinTypeContext ------------------------------------------------------------------

AntlrSQLParser::JoinTypeContext::JoinTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::JoinTypeContext::INNER() {
  return getToken(AntlrSQLParser::INNER, 0);
}


size_t AntlrSQLParser::JoinTypeContext::getRuleIndex() const {
  return AntlrSQLParser::RuleJoinType;
}

void AntlrSQLParser::JoinTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterJoinType(this);
}

void AntlrSQLParser::JoinTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitJoinType(this);
}

AntlrSQLParser::JoinTypeContext* AntlrSQLParser::joinType() {
  JoinTypeContext *_localctx = _tracker.createInstance<JoinTypeContext>(_ctx, getState());
  enterRule(_localctx, 20, AntlrSQLParser::RuleJoinType);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(238);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::INNER) {
      setState(237);
      match(AntlrSQLParser::INNER);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- JoinCriteriaContext ------------------------------------------------------------------

AntlrSQLParser::JoinCriteriaContext::JoinCriteriaContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::JoinCriteriaContext::ON() {
  return getToken(AntlrSQLParser::ON, 0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::JoinCriteriaContext::booleanExpression() {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(0);
}


size_t AntlrSQLParser::JoinCriteriaContext::getRuleIndex() const {
  return AntlrSQLParser::RuleJoinCriteria;
}

void AntlrSQLParser::JoinCriteriaContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterJoinCriteria(this);
}

void AntlrSQLParser::JoinCriteriaContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitJoinCriteria(this);
}

AntlrSQLParser::JoinCriteriaContext* AntlrSQLParser::joinCriteria() {
  JoinCriteriaContext *_localctx = _tracker.createInstance<JoinCriteriaContext>(_ctx, getState());
  enterRule(_localctx, 22, AntlrSQLParser::RuleJoinCriteria);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(240);
    match(AntlrSQLParser::ON);
    setState(241);
    booleanExpression(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- RelationPrimaryContext ------------------------------------------------------------------

AntlrSQLParser::RelationPrimaryContext::RelationPrimaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::RelationPrimaryContext::getRuleIndex() const {
  return AntlrSQLParser::RuleRelationPrimary;
}

void AntlrSQLParser::RelationPrimaryContext::copyFrom(RelationPrimaryContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TableValuedFunctionContext ------------------------------------------------------------------

AntlrSQLParser::FunctionTableContext* AntlrSQLParser::TableValuedFunctionContext::functionTable() {
  return getRuleContext<AntlrSQLParser::FunctionTableContext>(0);
}

AntlrSQLParser::TableValuedFunctionContext::TableValuedFunctionContext(RelationPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TableValuedFunctionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTableValuedFunction(this);
}
void AntlrSQLParser::TableValuedFunctionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTableValuedFunction(this);
}
//----------------- InlineTableDefault2Context ------------------------------------------------------------------

AntlrSQLParser::InlineTableContext* AntlrSQLParser::InlineTableDefault2Context::inlineTable() {
  return getRuleContext<AntlrSQLParser::InlineTableContext>(0);
}

AntlrSQLParser::InlineTableDefault2Context::InlineTableDefault2Context(RelationPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::InlineTableDefault2Context::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterInlineTableDefault2(this);
}
void AntlrSQLParser::InlineTableDefault2Context::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitInlineTableDefault2(this);
}
//----------------- AliasedRelationContext ------------------------------------------------------------------

AntlrSQLParser::RelationContext* AntlrSQLParser::AliasedRelationContext::relation() {
  return getRuleContext<AntlrSQLParser::RelationContext>(0);
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::AliasedRelationContext::tableAlias() {
  return getRuleContext<AntlrSQLParser::TableAliasContext>(0);
}

AntlrSQLParser::AliasedRelationContext::AliasedRelationContext(RelationPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::AliasedRelationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAliasedRelation(this);
}
void AntlrSQLParser::AliasedRelationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAliasedRelation(this);
}
//----------------- AliasedQueryContext ------------------------------------------------------------------

AntlrSQLParser::QueryContext* AntlrSQLParser::AliasedQueryContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::AliasedQueryContext::tableAlias() {
  return getRuleContext<AntlrSQLParser::TableAliasContext>(0);
}

AntlrSQLParser::AliasedQueryContext::AliasedQueryContext(RelationPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::AliasedQueryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAliasedQuery(this);
}
void AntlrSQLParser::AliasedQueryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAliasedQuery(this);
}
//----------------- TableNameContext ------------------------------------------------------------------

AntlrSQLParser::MultipartIdentifierContext* AntlrSQLParser::TableNameContext::multipartIdentifier() {
  return getRuleContext<AntlrSQLParser::MultipartIdentifierContext>(0);
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::TableNameContext::tableAlias() {
  return getRuleContext<AntlrSQLParser::TableAliasContext>(0);
}

AntlrSQLParser::TableNameContext::TableNameContext(RelationPrimaryContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TableNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTableName(this);
}
void AntlrSQLParser::TableNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTableName(this);
}
AntlrSQLParser::RelationPrimaryContext* AntlrSQLParser::relationPrimary() {
  RelationPrimaryContext *_localctx = _tracker.createInstance<RelationPrimaryContext>(_ctx, getState());
  enterRule(_localctx, 24, AntlrSQLParser::RuleRelationPrimary);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(258);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
    case 1: {
      _localctx = dynamic_cast<RelationPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::TableNameContext>(_localctx));
      enterOuterAlt(_localctx, 1);
      setState(243);
      multipartIdentifier();
      setState(244);
      tableAlias();
      break;
    }

    case 2: {
      _localctx = dynamic_cast<RelationPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::AliasedQueryContext>(_localctx));
      enterOuterAlt(_localctx, 2);
      setState(246);
      match(AntlrSQLParser::T__2);
      setState(247);
      query();
      setState(248);
      match(AntlrSQLParser::T__3);
      setState(249);
      tableAlias();
      break;
    }

    case 3: {
      _localctx = dynamic_cast<RelationPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::AliasedRelationContext>(_localctx));
      enterOuterAlt(_localctx, 3);
      setState(251);
      match(AntlrSQLParser::T__2);
      setState(252);
      relation();
      setState(253);
      match(AntlrSQLParser::T__3);
      setState(254);
      tableAlias();
      break;
    }

    case 4: {
      _localctx = dynamic_cast<RelationPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::InlineTableDefault2Context>(_localctx));
      enterOuterAlt(_localctx, 4);
      setState(256);
      inlineTable();
      break;
    }

    case 5: {
      _localctx = dynamic_cast<RelationPrimaryContext *>(_tracker.createInstance<AntlrSQLParser::TableValuedFunctionContext>(_localctx));
      enterOuterAlt(_localctx, 5);
      setState(257);
      functionTable();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FunctionTableContext ------------------------------------------------------------------

AntlrSQLParser::FunctionTableContext::FunctionTableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::FunctionTableContext::tableAlias() {
  return getRuleContext<AntlrSQLParser::TableAliasContext>(0);
}

AntlrSQLParser::ErrorCapturingIdentifierContext* AntlrSQLParser::FunctionTableContext::errorCapturingIdentifier() {
  return getRuleContext<AntlrSQLParser::ErrorCapturingIdentifierContext>(0);
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::FunctionTableContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::FunctionTableContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}


size_t AntlrSQLParser::FunctionTableContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFunctionTable;
}

void AntlrSQLParser::FunctionTableContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunctionTable(this);
}

void AntlrSQLParser::FunctionTableContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunctionTable(this);
}

AntlrSQLParser::FunctionTableContext* AntlrSQLParser::functionTable() {
  FunctionTableContext *_localctx = _tracker.createInstance<FunctionTableContext>(_ctx, getState());
  enterRule(_localctx, 26, AntlrSQLParser::RuleFunctionTable);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(260);
    dynamic_cast<FunctionTableContext *>(_localctx)->funcName = errorCapturingIdentifier();
    setState(261);
    match(AntlrSQLParser::T__2);
    setState(270);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & ((1ULL << AntlrSQLParser::T__2)
      | (1ULL << AntlrSQLParser::BACKQUOTED_IDENTIFIER)
      | (1ULL << AntlrSQLParser::EXISTS)
      | (1ULL << AntlrSQLParser::FALSE)
      | (1ULL << AntlrSQLParser::NOT)
      | (1ULL << AntlrSQLParser::NULLTOKEN))) != 0) || ((((_la - 68) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 68)) & ((1ULL << (AntlrSQLParser::TRUE - 68))
      | (1ULL << (AntlrSQLParser::MIN - 68))
      | (1ULL << (AntlrSQLParser::MAX - 68))
      | (1ULL << (AntlrSQLParser::AVG - 68))
      | (1ULL << (AntlrSQLParser::SUM - 68))
      | (1ULL << (AntlrSQLParser::SORT - 68))
      | (1ULL << (AntlrSQLParser::COUNT - 68))
      | (1ULL << (AntlrSQLParser::MEDIAN - 68))
      | (1ULL << (AntlrSQLParser::PLUS - 68))
      | (1ULL << (AntlrSQLParser::MINUS - 68))
      | (1ULL << (AntlrSQLParser::ASTERISK - 68))
      | (1ULL << (AntlrSQLParser::TILDE - 68))
      | (1ULL << (AntlrSQLParser::STRING - 68))
      | (1ULL << (AntlrSQLParser::INTEGER_VALUE - 68))
      | (1ULL << (AntlrSQLParser::FLOAT_LITERAL - 68))
      | (1ULL << (AntlrSQLParser::IDENTIFIER - 68)))) != 0)) {
      setState(262);
      expression();
      setState(267);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == AntlrSQLParser::T__1) {
        setState(263);
        match(AntlrSQLParser::T__1);
        setState(264);
        expression();
        setState(269);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(272);
    match(AntlrSQLParser::T__3);
    setState(273);
    tableAlias();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FromStatementContext ------------------------------------------------------------------

AntlrSQLParser::FromStatementContext::FromStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::FromClauseContext* AntlrSQLParser::FromStatementContext::fromClause() {
  return getRuleContext<AntlrSQLParser::FromClauseContext>(0);
}

std::vector<AntlrSQLParser::FromStatementBodyContext *> AntlrSQLParser::FromStatementContext::fromStatementBody() {
  return getRuleContexts<AntlrSQLParser::FromStatementBodyContext>();
}

AntlrSQLParser::FromStatementBodyContext* AntlrSQLParser::FromStatementContext::fromStatementBody(size_t i) {
  return getRuleContext<AntlrSQLParser::FromStatementBodyContext>(i);
}


size_t AntlrSQLParser::FromStatementContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFromStatement;
}

void AntlrSQLParser::FromStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFromStatement(this);
}

void AntlrSQLParser::FromStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFromStatement(this);
}

AntlrSQLParser::FromStatementContext* AntlrSQLParser::fromStatement() {
  FromStatementContext *_localctx = _tracker.createInstance<FromStatementContext>(_ctx, getState());
  enterRule(_localctx, 28, AntlrSQLParser::RuleFromStatement);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(275);
    fromClause();
    setState(277); 
    _errHandler->sync(this);
    alt = 1;
    do {
      switch (alt) {
        case 1: {
              setState(276);
              fromStatementBody();
              break;
            }

      default:
        throw NoViableAltException(this);
      }
      setState(279); 
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 20, _ctx);
    } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FromStatementBodyContext ------------------------------------------------------------------

AntlrSQLParser::FromStatementBodyContext::FromStatementBodyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::SelectClauseContext* AntlrSQLParser::FromStatementBodyContext::selectClause() {
  return getRuleContext<AntlrSQLParser::SelectClauseContext>(0);
}

AntlrSQLParser::WhereClauseContext* AntlrSQLParser::FromStatementBodyContext::whereClause() {
  return getRuleContext<AntlrSQLParser::WhereClauseContext>(0);
}

AntlrSQLParser::AggregationClauseContext* AntlrSQLParser::FromStatementBodyContext::aggregationClause() {
  return getRuleContext<AntlrSQLParser::AggregationClauseContext>(0);
}


size_t AntlrSQLParser::FromStatementBodyContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFromStatementBody;
}

void AntlrSQLParser::FromStatementBodyContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFromStatementBody(this);
}

void AntlrSQLParser::FromStatementBodyContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFromStatementBody(this);
}

AntlrSQLParser::FromStatementBodyContext* AntlrSQLParser::fromStatementBody() {
  FromStatementBodyContext *_localctx = _tracker.createInstance<FromStatementBodyContext>(_ctx, getState());
  enterRule(_localctx, 30, AntlrSQLParser::RuleFromStatementBody);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(281);
    selectClause();
    setState(283);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx)) {
    case 1: {
      setState(282);
      whereClause();
      break;
    }

    }
    setState(286);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 22, _ctx)) {
    case 1: {
      setState(285);
      aggregationClause();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SelectClauseContext ------------------------------------------------------------------

AntlrSQLParser::SelectClauseContext::SelectClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::SelectClauseContext::SELECT() {
  return getToken(AntlrSQLParser::SELECT, 0);
}

AntlrSQLParser::NamedExpressionSeqContext* AntlrSQLParser::SelectClauseContext::namedExpressionSeq() {
  return getRuleContext<AntlrSQLParser::NamedExpressionSeqContext>(0);
}

std::vector<AntlrSQLParser::HintContext *> AntlrSQLParser::SelectClauseContext::hint() {
  return getRuleContexts<AntlrSQLParser::HintContext>();
}

AntlrSQLParser::HintContext* AntlrSQLParser::SelectClauseContext::hint(size_t i) {
  return getRuleContext<AntlrSQLParser::HintContext>(i);
}


size_t AntlrSQLParser::SelectClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSelectClause;
}

void AntlrSQLParser::SelectClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSelectClause(this);
}

void AntlrSQLParser::SelectClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSelectClause(this);
}

AntlrSQLParser::SelectClauseContext* AntlrSQLParser::selectClause() {
  SelectClauseContext *_localctx = _tracker.createInstance<SelectClauseContext>(_ctx, getState());
  enterRule(_localctx, 32, AntlrSQLParser::RuleSelectClause);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(288);
    match(AntlrSQLParser::SELECT);
    setState(292);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == AntlrSQLParser::T__5) {
      setState(289);
      dynamic_cast<SelectClauseContext *>(_localctx)->hintContext = hint();
      dynamic_cast<SelectClauseContext *>(_localctx)->hints.push_back(dynamic_cast<SelectClauseContext *>(_localctx)->hintContext);
      setState(294);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(295);
    namedExpressionSeq();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WhereClauseContext ------------------------------------------------------------------

AntlrSQLParser::WhereClauseContext::WhereClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::WhereClauseContext::WHERE() {
  return getToken(AntlrSQLParser::WHERE, 0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::WhereClauseContext::booleanExpression() {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(0);
}


size_t AntlrSQLParser::WhereClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWhereClause;
}

void AntlrSQLParser::WhereClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhereClause(this);
}

void AntlrSQLParser::WhereClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhereClause(this);
}

AntlrSQLParser::WhereClauseContext* AntlrSQLParser::whereClause() {
  WhereClauseContext *_localctx = _tracker.createInstance<WhereClauseContext>(_ctx, getState());
  enterRule(_localctx, 34, AntlrSQLParser::RuleWhereClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(297);
    match(AntlrSQLParser::WHERE);
    setState(298);
    booleanExpression(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- HavingClauseContext ------------------------------------------------------------------

AntlrSQLParser::HavingClauseContext::HavingClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::HavingClauseContext::HAVING() {
  return getToken(AntlrSQLParser::HAVING, 0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::HavingClauseContext::booleanExpression() {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(0);
}


size_t AntlrSQLParser::HavingClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleHavingClause;
}

void AntlrSQLParser::HavingClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterHavingClause(this);
}

void AntlrSQLParser::HavingClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitHavingClause(this);
}

AntlrSQLParser::HavingClauseContext* AntlrSQLParser::havingClause() {
  HavingClauseContext *_localctx = _tracker.createInstance<HavingClauseContext>(_ctx, getState());
  enterRule(_localctx, 36, AntlrSQLParser::RuleHavingClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(300);
    match(AntlrSQLParser::HAVING);
    setState(301);
    booleanExpression(0);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- InlineTableContext ------------------------------------------------------------------

AntlrSQLParser::InlineTableContext::InlineTableContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::InlineTableContext::VALUES() {
  return getToken(AntlrSQLParser::VALUES, 0);
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::InlineTableContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::InlineTableContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::InlineTableContext::tableAlias() {
  return getRuleContext<AntlrSQLParser::TableAliasContext>(0);
}


size_t AntlrSQLParser::InlineTableContext::getRuleIndex() const {
  return AntlrSQLParser::RuleInlineTable;
}

void AntlrSQLParser::InlineTableContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterInlineTable(this);
}

void AntlrSQLParser::InlineTableContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitInlineTable(this);
}

AntlrSQLParser::InlineTableContext* AntlrSQLParser::inlineTable() {
  InlineTableContext *_localctx = _tracker.createInstance<InlineTableContext>(_ctx, getState());
  enterRule(_localctx, 38, AntlrSQLParser::RuleInlineTable);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(303);
    match(AntlrSQLParser::VALUES);
    setState(304);
    expression();
    setState(309);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(305);
        match(AntlrSQLParser::T__1);
        setState(306);
        expression(); 
      }
      setState(311);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 24, _ctx);
    }
    setState(312);
    tableAlias();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TableAliasContext ------------------------------------------------------------------

AntlrSQLParser::TableAliasContext::TableAliasContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::TableAliasContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

tree::TerminalNode* AntlrSQLParser::TableAliasContext::AS() {
  return getToken(AntlrSQLParser::AS, 0);
}

AntlrSQLParser::IdentifierListContext* AntlrSQLParser::TableAliasContext::identifierList() {
  return getRuleContext<AntlrSQLParser::IdentifierListContext>(0);
}


size_t AntlrSQLParser::TableAliasContext::getRuleIndex() const {
  return AntlrSQLParser::RuleTableAlias;
}

void AntlrSQLParser::TableAliasContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTableAlias(this);
}

void AntlrSQLParser::TableAliasContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTableAlias(this);
}

AntlrSQLParser::TableAliasContext* AntlrSQLParser::tableAlias() {
  TableAliasContext *_localctx = _tracker.createInstance<TableAliasContext>(_ctx, getState());
  enterRule(_localctx, 40, AntlrSQLParser::RuleTableAlias);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(321);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 27, _ctx)) {
    case 1: {
      setState(315);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::AS) {
        setState(314);
        match(AntlrSQLParser::AS);
      }
      setState(317);
      identifier();
      setState(319);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 26, _ctx)) {
      case 1: {
        setState(318);
        identifierList();
        break;
      }

      }
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MultipartIdentifierContext ------------------------------------------------------------------

AntlrSQLParser::MultipartIdentifierContext::MultipartIdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::ErrorCapturingIdentifierContext *> AntlrSQLParser::MultipartIdentifierContext::errorCapturingIdentifier() {
  return getRuleContexts<AntlrSQLParser::ErrorCapturingIdentifierContext>();
}

AntlrSQLParser::ErrorCapturingIdentifierContext* AntlrSQLParser::MultipartIdentifierContext::errorCapturingIdentifier(size_t i) {
  return getRuleContext<AntlrSQLParser::ErrorCapturingIdentifierContext>(i);
}


size_t AntlrSQLParser::MultipartIdentifierContext::getRuleIndex() const {
  return AntlrSQLParser::RuleMultipartIdentifier;
}

void AntlrSQLParser::MultipartIdentifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMultipartIdentifier(this);
}

void AntlrSQLParser::MultipartIdentifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMultipartIdentifier(this);
}

AntlrSQLParser::MultipartIdentifierContext* AntlrSQLParser::multipartIdentifier() {
  MultipartIdentifierContext *_localctx = _tracker.createInstance<MultipartIdentifierContext>(_ctx, getState());
  enterRule(_localctx, 42, AntlrSQLParser::RuleMultipartIdentifier);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(323);
    dynamic_cast<MultipartIdentifierContext *>(_localctx)->errorCapturingIdentifierContext = errorCapturingIdentifier();
    dynamic_cast<MultipartIdentifierContext *>(_localctx)->parts.push_back(dynamic_cast<MultipartIdentifierContext *>(_localctx)->errorCapturingIdentifierContext);
    setState(328);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(324);
        match(AntlrSQLParser::T__4);
        setState(325);
        dynamic_cast<MultipartIdentifierContext *>(_localctx)->errorCapturingIdentifierContext = errorCapturingIdentifier();
        dynamic_cast<MultipartIdentifierContext *>(_localctx)->parts.push_back(dynamic_cast<MultipartIdentifierContext *>(_localctx)->errorCapturingIdentifierContext); 
      }
      setState(330);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NamedExpressionContext ------------------------------------------------------------------

AntlrSQLParser::NamedExpressionContext::NamedExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::NamedExpressionContext::expression() {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(0);
}

tree::TerminalNode* AntlrSQLParser::NamedExpressionContext::AS() {
  return getToken(AntlrSQLParser::AS, 0);
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::NamedExpressionContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}


size_t AntlrSQLParser::NamedExpressionContext::getRuleIndex() const {
  return AntlrSQLParser::RuleNamedExpression;
}

void AntlrSQLParser::NamedExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNamedExpression(this);
}

void AntlrSQLParser::NamedExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNamedExpression(this);
}

AntlrSQLParser::NamedExpressionContext* AntlrSQLParser::namedExpression() {
  NamedExpressionContext *_localctx = _tracker.createInstance<NamedExpressionContext>(_ctx, getState());
  enterRule(_localctx, 44, AntlrSQLParser::RuleNamedExpression);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(336);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 29, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(331);
      expression();
      setState(332);
      match(AntlrSQLParser::AS);
      setState(333);
      dynamic_cast<NamedExpressionContext *>(_localctx)->name = identifier();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(335);
      expression();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentifierContext ------------------------------------------------------------------

AntlrSQLParser::IdentifierContext::IdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::StrictIdentifierContext* AntlrSQLParser::IdentifierContext::strictIdentifier() {
  return getRuleContext<AntlrSQLParser::StrictIdentifierContext>(0);
}


size_t AntlrSQLParser::IdentifierContext::getRuleIndex() const {
  return AntlrSQLParser::RuleIdentifier;
}

void AntlrSQLParser::IdentifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdentifier(this);
}

void AntlrSQLParser::IdentifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdentifier(this);
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::identifier() {
  IdentifierContext *_localctx = _tracker.createInstance<IdentifierContext>(_ctx, getState());
  enterRule(_localctx, 46, AntlrSQLParser::RuleIdentifier);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(338);
    strictIdentifier();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StrictIdentifierContext ------------------------------------------------------------------

AntlrSQLParser::StrictIdentifierContext::StrictIdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::StrictIdentifierContext::getRuleIndex() const {
  return AntlrSQLParser::RuleStrictIdentifier;
}

void AntlrSQLParser::StrictIdentifierContext::copyFrom(StrictIdentifierContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- QuotedIdentifierAlternativeContext ------------------------------------------------------------------

AntlrSQLParser::QuotedIdentifierContext* AntlrSQLParser::QuotedIdentifierAlternativeContext::quotedIdentifier() {
  return getRuleContext<AntlrSQLParser::QuotedIdentifierContext>(0);
}

AntlrSQLParser::QuotedIdentifierAlternativeContext::QuotedIdentifierAlternativeContext(StrictIdentifierContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::QuotedIdentifierAlternativeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQuotedIdentifierAlternative(this);
}
void AntlrSQLParser::QuotedIdentifierAlternativeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQuotedIdentifierAlternative(this);
}
//----------------- UnquotedIdentifierContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::UnquotedIdentifierContext::IDENTIFIER() {
  return getToken(AntlrSQLParser::IDENTIFIER, 0);
}

AntlrSQLParser::UnquotedIdentifierContext::UnquotedIdentifierContext(StrictIdentifierContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::UnquotedIdentifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnquotedIdentifier(this);
}
void AntlrSQLParser::UnquotedIdentifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnquotedIdentifier(this);
}
AntlrSQLParser::StrictIdentifierContext* AntlrSQLParser::strictIdentifier() {
  StrictIdentifierContext *_localctx = _tracker.createInstance<StrictIdentifierContext>(_ctx, getState());
  enterRule(_localctx, 48, AntlrSQLParser::RuleStrictIdentifier);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(342);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::IDENTIFIER: {
        _localctx = dynamic_cast<StrictIdentifierContext *>(_tracker.createInstance<AntlrSQLParser::UnquotedIdentifierContext>(_localctx));
        enterOuterAlt(_localctx, 1);
        setState(340);
        match(AntlrSQLParser::IDENTIFIER);
        break;
      }

      case AntlrSQLParser::BACKQUOTED_IDENTIFIER: {
        _localctx = dynamic_cast<StrictIdentifierContext *>(_tracker.createInstance<AntlrSQLParser::QuotedIdentifierAlternativeContext>(_localctx));
        enterOuterAlt(_localctx, 2);
        setState(341);
        quotedIdentifier();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- QuotedIdentifierContext ------------------------------------------------------------------

AntlrSQLParser::QuotedIdentifierContext::QuotedIdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::QuotedIdentifierContext::BACKQUOTED_IDENTIFIER() {
  return getToken(AntlrSQLParser::BACKQUOTED_IDENTIFIER, 0);
}


size_t AntlrSQLParser::QuotedIdentifierContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQuotedIdentifier;
}

void AntlrSQLParser::QuotedIdentifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQuotedIdentifier(this);
}

void AntlrSQLParser::QuotedIdentifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQuotedIdentifier(this);
}

AntlrSQLParser::QuotedIdentifierContext* AntlrSQLParser::quotedIdentifier() {
  QuotedIdentifierContext *_localctx = _tracker.createInstance<QuotedIdentifierContext>(_ctx, getState());
  enterRule(_localctx, 50, AntlrSQLParser::RuleQuotedIdentifier);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(344);
    match(AntlrSQLParser::BACKQUOTED_IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentifierListContext ------------------------------------------------------------------

AntlrSQLParser::IdentifierListContext::IdentifierListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierSeqContext* AntlrSQLParser::IdentifierListContext::identifierSeq() {
  return getRuleContext<AntlrSQLParser::IdentifierSeqContext>(0);
}


size_t AntlrSQLParser::IdentifierListContext::getRuleIndex() const {
  return AntlrSQLParser::RuleIdentifierList;
}

void AntlrSQLParser::IdentifierListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdentifierList(this);
}

void AntlrSQLParser::IdentifierListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdentifierList(this);
}

AntlrSQLParser::IdentifierListContext* AntlrSQLParser::identifierList() {
  IdentifierListContext *_localctx = _tracker.createInstance<IdentifierListContext>(_ctx, getState());
  enterRule(_localctx, 52, AntlrSQLParser::RuleIdentifierList);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(346);
    match(AntlrSQLParser::T__2);
    setState(347);
    identifierSeq();
    setState(348);
    match(AntlrSQLParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentifierSeqContext ------------------------------------------------------------------

AntlrSQLParser::IdentifierSeqContext::IdentifierSeqContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::ErrorCapturingIdentifierContext *> AntlrSQLParser::IdentifierSeqContext::errorCapturingIdentifier() {
  return getRuleContexts<AntlrSQLParser::ErrorCapturingIdentifierContext>();
}

AntlrSQLParser::ErrorCapturingIdentifierContext* AntlrSQLParser::IdentifierSeqContext::errorCapturingIdentifier(size_t i) {
  return getRuleContext<AntlrSQLParser::ErrorCapturingIdentifierContext>(i);
}


size_t AntlrSQLParser::IdentifierSeqContext::getRuleIndex() const {
  return AntlrSQLParser::RuleIdentifierSeq;
}

void AntlrSQLParser::IdentifierSeqContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdentifierSeq(this);
}

void AntlrSQLParser::IdentifierSeqContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdentifierSeq(this);
}

AntlrSQLParser::IdentifierSeqContext* AntlrSQLParser::identifierSeq() {
  IdentifierSeqContext *_localctx = _tracker.createInstance<IdentifierSeqContext>(_ctx, getState());
  enterRule(_localctx, 54, AntlrSQLParser::RuleIdentifierSeq);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(350);
    dynamic_cast<IdentifierSeqContext *>(_localctx)->errorCapturingIdentifierContext = errorCapturingIdentifier();
    dynamic_cast<IdentifierSeqContext *>(_localctx)->ident.push_back(dynamic_cast<IdentifierSeqContext *>(_localctx)->errorCapturingIdentifierContext);
    setState(355);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == AntlrSQLParser::T__1) {
      setState(351);
      match(AntlrSQLParser::T__1);
      setState(352);
      dynamic_cast<IdentifierSeqContext *>(_localctx)->errorCapturingIdentifierContext = errorCapturingIdentifier();
      dynamic_cast<IdentifierSeqContext *>(_localctx)->ident.push_back(dynamic_cast<IdentifierSeqContext *>(_localctx)->errorCapturingIdentifierContext);
      setState(357);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ErrorCapturingIdentifierContext ------------------------------------------------------------------

AntlrSQLParser::ErrorCapturingIdentifierContext::ErrorCapturingIdentifierContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::ErrorCapturingIdentifierContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

AntlrSQLParser::ErrorCapturingIdentifierExtraContext* AntlrSQLParser::ErrorCapturingIdentifierContext::errorCapturingIdentifierExtra() {
  return getRuleContext<AntlrSQLParser::ErrorCapturingIdentifierExtraContext>(0);
}


size_t AntlrSQLParser::ErrorCapturingIdentifierContext::getRuleIndex() const {
  return AntlrSQLParser::RuleErrorCapturingIdentifier;
}

void AntlrSQLParser::ErrorCapturingIdentifierContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterErrorCapturingIdentifier(this);
}

void AntlrSQLParser::ErrorCapturingIdentifierContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitErrorCapturingIdentifier(this);
}

AntlrSQLParser::ErrorCapturingIdentifierContext* AntlrSQLParser::errorCapturingIdentifier() {
  ErrorCapturingIdentifierContext *_localctx = _tracker.createInstance<ErrorCapturingIdentifierContext>(_ctx, getState());
  enterRule(_localctx, 56, AntlrSQLParser::RuleErrorCapturingIdentifier);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(358);
    identifier();
    setState(359);
    errorCapturingIdentifierExtra();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ErrorCapturingIdentifierExtraContext ------------------------------------------------------------------

AntlrSQLParser::ErrorCapturingIdentifierExtraContext::ErrorCapturingIdentifierExtraContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::ErrorCapturingIdentifierExtraContext::getRuleIndex() const {
  return AntlrSQLParser::RuleErrorCapturingIdentifierExtra;
}

void AntlrSQLParser::ErrorCapturingIdentifierExtraContext::copyFrom(ErrorCapturingIdentifierExtraContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ErrorIdentContext ------------------------------------------------------------------

std::vector<tree::TerminalNode *> AntlrSQLParser::ErrorIdentContext::MINUS() {
  return getTokens(AntlrSQLParser::MINUS);
}

tree::TerminalNode* AntlrSQLParser::ErrorIdentContext::MINUS(size_t i) {
  return getToken(AntlrSQLParser::MINUS, i);
}

std::vector<AntlrSQLParser::IdentifierContext *> AntlrSQLParser::ErrorIdentContext::identifier() {
  return getRuleContexts<AntlrSQLParser::IdentifierContext>();
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::ErrorIdentContext::identifier(size_t i) {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(i);
}

AntlrSQLParser::ErrorIdentContext::ErrorIdentContext(ErrorCapturingIdentifierExtraContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ErrorIdentContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterErrorIdent(this);
}
void AntlrSQLParser::ErrorIdentContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitErrorIdent(this);
}
//----------------- RealIdentContext ------------------------------------------------------------------

AntlrSQLParser::RealIdentContext::RealIdentContext(ErrorCapturingIdentifierExtraContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::RealIdentContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRealIdent(this);
}
void AntlrSQLParser::RealIdentContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRealIdent(this);
}
AntlrSQLParser::ErrorCapturingIdentifierExtraContext* AntlrSQLParser::errorCapturingIdentifierExtra() {
  ErrorCapturingIdentifierExtraContext *_localctx = _tracker.createInstance<ErrorCapturingIdentifierExtraContext>(_ctx, getState());
  enterRule(_localctx, 58, AntlrSQLParser::RuleErrorCapturingIdentifierExtra);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    setState(368);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 33, _ctx)) {
    case 1: {
      _localctx = dynamic_cast<ErrorCapturingIdentifierExtraContext *>(_tracker.createInstance<AntlrSQLParser::ErrorIdentContext>(_localctx));
      enterOuterAlt(_localctx, 1);
      setState(363); 
      _errHandler->sync(this);
      alt = 1;
      do {
        switch (alt) {
          case 1: {
                setState(361);
                match(AntlrSQLParser::MINUS);
                setState(362);
                identifier();
                break;
              }

        default:
          throw NoViableAltException(this);
        }
        setState(365); 
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 32, _ctx);
      } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
      break;
    }

    case 2: {
      _localctx = dynamic_cast<ErrorCapturingIdentifierExtraContext *>(_tracker.createInstance<AntlrSQLParser::RealIdentContext>(_localctx));
      enterOuterAlt(_localctx, 2);

      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NamedExpressionSeqContext ------------------------------------------------------------------

AntlrSQLParser::NamedExpressionSeqContext::NamedExpressionSeqContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::NamedExpressionContext *> AntlrSQLParser::NamedExpressionSeqContext::namedExpression() {
  return getRuleContexts<AntlrSQLParser::NamedExpressionContext>();
}

AntlrSQLParser::NamedExpressionContext* AntlrSQLParser::NamedExpressionSeqContext::namedExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::NamedExpressionContext>(i);
}


size_t AntlrSQLParser::NamedExpressionSeqContext::getRuleIndex() const {
  return AntlrSQLParser::RuleNamedExpressionSeq;
}

void AntlrSQLParser::NamedExpressionSeqContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNamedExpressionSeq(this);
}

void AntlrSQLParser::NamedExpressionSeqContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNamedExpressionSeq(this);
}

AntlrSQLParser::NamedExpressionSeqContext* AntlrSQLParser::namedExpressionSeq() {
  NamedExpressionSeqContext *_localctx = _tracker.createInstance<NamedExpressionSeqContext>(_ctx, getState());
  enterRule(_localctx, 60, AntlrSQLParser::RuleNamedExpressionSeq);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(370);
    namedExpression();
    setState(375);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 34, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(371);
        match(AntlrSQLParser::T__1);
        setState(372);
        namedExpression(); 
      }
      setState(377);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 34, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionContext ------------------------------------------------------------------

AntlrSQLParser::ExpressionContext::ExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::ExpressionContext::valueExpression() {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::ExpressionContext::booleanExpression() {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(0);
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::ExpressionContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}


size_t AntlrSQLParser::ExpressionContext::getRuleIndex() const {
  return AntlrSQLParser::RuleExpression;
}

void AntlrSQLParser::ExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpression(this);
}

void AntlrSQLParser::ExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpression(this);
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::expression() {
  ExpressionContext *_localctx = _tracker.createInstance<ExpressionContext>(_ctx, getState());
  enterRule(_localctx, 62, AntlrSQLParser::RuleExpression);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(381);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 35, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(378);
      valueExpression(0);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(379);
      booleanExpression(0);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(380);
      identifier();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BooleanExpressionContext ------------------------------------------------------------------

AntlrSQLParser::BooleanExpressionContext::BooleanExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::BooleanExpressionContext::getRuleIndex() const {
  return AntlrSQLParser::RuleBooleanExpression;
}

void AntlrSQLParser::BooleanExpressionContext::copyFrom(BooleanExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- LogicalNotContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::LogicalNotContext::NOT() {
  return getToken(AntlrSQLParser::NOT, 0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::LogicalNotContext::booleanExpression() {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(0);
}

AntlrSQLParser::LogicalNotContext::LogicalNotContext(BooleanExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::LogicalNotContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogicalNot(this);
}
void AntlrSQLParser::LogicalNotContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogicalNot(this);
}
//----------------- PredicatedContext ------------------------------------------------------------------

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::PredicatedContext::valueExpression() {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(0);
}

AntlrSQLParser::PredicateContext* AntlrSQLParser::PredicatedContext::predicate() {
  return getRuleContext<AntlrSQLParser::PredicateContext>(0);
}

AntlrSQLParser::PredicatedContext::PredicatedContext(BooleanExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::PredicatedContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPredicated(this);
}
void AntlrSQLParser::PredicatedContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPredicated(this);
}
//----------------- ExistsContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::ExistsContext::EXISTS() {
  return getToken(AntlrSQLParser::EXISTS, 0);
}

AntlrSQLParser::QueryContext* AntlrSQLParser::ExistsContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}

AntlrSQLParser::ExistsContext::ExistsContext(BooleanExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ExistsContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExists(this);
}
void AntlrSQLParser::ExistsContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExists(this);
}
//----------------- LogicalBinaryContext ------------------------------------------------------------------

std::vector<AntlrSQLParser::BooleanExpressionContext *> AntlrSQLParser::LogicalBinaryContext::booleanExpression() {
  return getRuleContexts<AntlrSQLParser::BooleanExpressionContext>();
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::LogicalBinaryContext::booleanExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::BooleanExpressionContext>(i);
}

tree::TerminalNode* AntlrSQLParser::LogicalBinaryContext::AND() {
  return getToken(AntlrSQLParser::AND, 0);
}

tree::TerminalNode* AntlrSQLParser::LogicalBinaryContext::OR() {
  return getToken(AntlrSQLParser::OR, 0);
}

AntlrSQLParser::LogicalBinaryContext::LogicalBinaryContext(BooleanExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::LogicalBinaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogicalBinary(this);
}
void AntlrSQLParser::LogicalBinaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogicalBinary(this);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::booleanExpression() {
   return booleanExpression(0);
}

AntlrSQLParser::BooleanExpressionContext* AntlrSQLParser::booleanExpression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  AntlrSQLParser::BooleanExpressionContext *_localctx = _tracker.createInstance<BooleanExpressionContext>(_ctx, parentState);
  AntlrSQLParser::BooleanExpressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 64;
  enterRecursionRule(_localctx, 64, AntlrSQLParser::RuleBooleanExpression, precedence);

    

  auto onExit = finally([=] {
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(395);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::NOT: {
        _localctx = _tracker.createInstance<LogicalNotContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;

        setState(384);
        match(AntlrSQLParser::NOT);
        setState(385);
        booleanExpression(5);
        break;
      }

      case AntlrSQLParser::EXISTS: {
        _localctx = _tracker.createInstance<ExistsContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(386);
        match(AntlrSQLParser::EXISTS);
        setState(387);
        match(AntlrSQLParser::T__2);
        setState(388);
        query();
        setState(389);
        match(AntlrSQLParser::T__3);
        break;
      }

      case AntlrSQLParser::T__2:
      case AntlrSQLParser::BACKQUOTED_IDENTIFIER:
      case AntlrSQLParser::FALSE:
      case AntlrSQLParser::NULLTOKEN:
      case AntlrSQLParser::TRUE:
      case AntlrSQLParser::MIN:
      case AntlrSQLParser::MAX:
      case AntlrSQLParser::AVG:
      case AntlrSQLParser::SUM:
      case AntlrSQLParser::SORT:
      case AntlrSQLParser::COUNT:
      case AntlrSQLParser::MEDIAN:
      case AntlrSQLParser::PLUS:
      case AntlrSQLParser::MINUS:
      case AntlrSQLParser::ASTERISK:
      case AntlrSQLParser::TILDE:
      case AntlrSQLParser::STRING:
      case AntlrSQLParser::INTEGER_VALUE:
      case AntlrSQLParser::FLOAT_LITERAL:
      case AntlrSQLParser::IDENTIFIER: {
        _localctx = _tracker.createInstance<PredicatedContext>(_localctx);
        _ctx = _localctx;
        previousContext = _localctx;
        setState(391);
        valueExpression(0);
        setState(393);
        _errHandler->sync(this);

        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 36, _ctx)) {
        case 1: {
          setState(392);
          predicate();
          break;
        }

        }
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    _ctx->stop = _input->LT(-1);
    setState(405);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 39, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(403);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 38, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<LogicalBinaryContext>(_tracker.createInstance<BooleanExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleBooleanExpression);
          setState(397);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(398);
          dynamic_cast<LogicalBinaryContext *>(_localctx)->op = match(AntlrSQLParser::AND);
          setState(399);
          dynamic_cast<LogicalBinaryContext *>(_localctx)->right = booleanExpression(3);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<LogicalBinaryContext>(_tracker.createInstance<BooleanExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleBooleanExpression);
          setState(400);

          if (!(precpred(_ctx, 1))) throw FailedPredicateException(this, "precpred(_ctx, 1)");
          setState(401);
          dynamic_cast<LogicalBinaryContext *>(_localctx)->op = match(AntlrSQLParser::OR);
          setState(402);
          dynamic_cast<LogicalBinaryContext *>(_localctx)->right = booleanExpression(2);
          break;
        }

        } 
      }
      setState(407);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 39, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- WindowedAggregationClauseContext ------------------------------------------------------------------

AntlrSQLParser::WindowedAggregationClauseContext::WindowedAggregationClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::WindowClauseContext* AntlrSQLParser::WindowedAggregationClauseContext::windowClause() {
  return getRuleContext<AntlrSQLParser::WindowClauseContext>(0);
}

AntlrSQLParser::AggregationClauseContext* AntlrSQLParser::WindowedAggregationClauseContext::aggregationClause() {
  return getRuleContext<AntlrSQLParser::AggregationClauseContext>(0);
}

AntlrSQLParser::WatermarkClauseContext* AntlrSQLParser::WindowedAggregationClauseContext::watermarkClause() {
  return getRuleContext<AntlrSQLParser::WatermarkClauseContext>(0);
}


size_t AntlrSQLParser::WindowedAggregationClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWindowedAggregationClause;
}

void AntlrSQLParser::WindowedAggregationClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWindowedAggregationClause(this);
}

void AntlrSQLParser::WindowedAggregationClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWindowedAggregationClause(this);
}

AntlrSQLParser::WindowedAggregationClauseContext* AntlrSQLParser::windowedAggregationClause() {
  WindowedAggregationClauseContext *_localctx = _tracker.createInstance<WindowedAggregationClauseContext>(_ctx, getState());
  enterRule(_localctx, 66, AntlrSQLParser::RuleWindowedAggregationClause);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(409);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::GROUP) {
      setState(408);
      aggregationClause();
    }
    setState(411);
    windowClause();
    setState(413);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 41, _ctx)) {
    case 1: {
      setState(412);
      watermarkClause();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AggregationClauseContext ------------------------------------------------------------------

AntlrSQLParser::AggregationClauseContext::AggregationClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::GROUP() {
  return getToken(AntlrSQLParser::GROUP, 0);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::BY() {
  return getToken(AntlrSQLParser::BY, 0);
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::AggregationClauseContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::AggregationClauseContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::WITH() {
  return getToken(AntlrSQLParser::WITH, 0);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::SETS() {
  return getToken(AntlrSQLParser::SETS, 0);
}

std::vector<AntlrSQLParser::GroupingSetContext *> AntlrSQLParser::AggregationClauseContext::groupingSet() {
  return getRuleContexts<AntlrSQLParser::GroupingSetContext>();
}

AntlrSQLParser::GroupingSetContext* AntlrSQLParser::AggregationClauseContext::groupingSet(size_t i) {
  return getRuleContext<AntlrSQLParser::GroupingSetContext>(i);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::ROLLUP() {
  return getToken(AntlrSQLParser::ROLLUP, 0);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::CUBE() {
  return getToken(AntlrSQLParser::CUBE, 0);
}

tree::TerminalNode* AntlrSQLParser::AggregationClauseContext::GROUPING() {
  return getToken(AntlrSQLParser::GROUPING, 0);
}


size_t AntlrSQLParser::AggregationClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleAggregationClause;
}

void AntlrSQLParser::AggregationClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAggregationClause(this);
}

void AntlrSQLParser::AggregationClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAggregationClause(this);
}

AntlrSQLParser::AggregationClauseContext* AntlrSQLParser::aggregationClause() {
  AggregationClauseContext *_localctx = _tracker.createInstance<AggregationClauseContext>(_ctx, getState());
  enterRule(_localctx, 68, AntlrSQLParser::RuleAggregationClause);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    setState(459);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 46, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(415);
      match(AntlrSQLParser::GROUP);
      setState(416);
      match(AntlrSQLParser::BY);
      setState(417);
      dynamic_cast<AggregationClauseContext *>(_localctx)->expressionContext = expression();
      dynamic_cast<AggregationClauseContext *>(_localctx)->groupingExpressions.push_back(dynamic_cast<AggregationClauseContext *>(_localctx)->expressionContext);
      setState(422);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 42, _ctx);
      while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
        if (alt == 1) {
          setState(418);
          match(AntlrSQLParser::T__1);
          setState(419);
          dynamic_cast<AggregationClauseContext *>(_localctx)->expressionContext = expression();
          dynamic_cast<AggregationClauseContext *>(_localctx)->groupingExpressions.push_back(dynamic_cast<AggregationClauseContext *>(_localctx)->expressionContext); 
        }
        setState(424);
        _errHandler->sync(this);
        alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 42, _ctx);
      }
      setState(442);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 44, _ctx)) {
      case 1: {
        setState(425);
        match(AntlrSQLParser::WITH);
        setState(426);
        dynamic_cast<AggregationClauseContext *>(_localctx)->kind = match(AntlrSQLParser::ROLLUP);
        break;
      }

      case 2: {
        setState(427);
        match(AntlrSQLParser::WITH);
        setState(428);
        dynamic_cast<AggregationClauseContext *>(_localctx)->kind = match(AntlrSQLParser::CUBE);
        break;
      }

      case 3: {
        setState(429);
        dynamic_cast<AggregationClauseContext *>(_localctx)->kind = match(AntlrSQLParser::GROUPING);
        setState(430);
        match(AntlrSQLParser::SETS);
        setState(431);
        match(AntlrSQLParser::T__2);
        setState(432);
        groupingSet();
        setState(437);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == AntlrSQLParser::T__1) {
          setState(433);
          match(AntlrSQLParser::T__1);
          setState(434);
          groupingSet();
          setState(439);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(440);
        match(AntlrSQLParser::T__3);
        break;
      }

      }
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(444);
      match(AntlrSQLParser::GROUP);
      setState(445);
      match(AntlrSQLParser::BY);
      setState(446);
      dynamic_cast<AggregationClauseContext *>(_localctx)->kind = match(AntlrSQLParser::GROUPING);
      setState(447);
      match(AntlrSQLParser::SETS);
      setState(448);
      match(AntlrSQLParser::T__2);
      setState(449);
      groupingSet();
      setState(454);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == AntlrSQLParser::T__1) {
        setState(450);
        match(AntlrSQLParser::T__1);
        setState(451);
        groupingSet();
        setState(456);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(457);
      match(AntlrSQLParser::T__3);
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- GroupingSetContext ------------------------------------------------------------------

AntlrSQLParser::GroupingSetContext::GroupingSetContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::GroupingSetContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::GroupingSetContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}


size_t AntlrSQLParser::GroupingSetContext::getRuleIndex() const {
  return AntlrSQLParser::RuleGroupingSet;
}

void AntlrSQLParser::GroupingSetContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterGroupingSet(this);
}

void AntlrSQLParser::GroupingSetContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitGroupingSet(this);
}

AntlrSQLParser::GroupingSetContext* AntlrSQLParser::groupingSet() {
  GroupingSetContext *_localctx = _tracker.createInstance<GroupingSetContext>(_ctx, getState());
  enterRule(_localctx, 70, AntlrSQLParser::RuleGroupingSet);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(474);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 49, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(461);
      match(AntlrSQLParser::T__2);
      setState(470);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & ((1ULL << AntlrSQLParser::T__2)
        | (1ULL << AntlrSQLParser::BACKQUOTED_IDENTIFIER)
        | (1ULL << AntlrSQLParser::EXISTS)
        | (1ULL << AntlrSQLParser::FALSE)
        | (1ULL << AntlrSQLParser::NOT)
        | (1ULL << AntlrSQLParser::NULLTOKEN))) != 0) || ((((_la - 68) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 68)) & ((1ULL << (AntlrSQLParser::TRUE - 68))
        | (1ULL << (AntlrSQLParser::MIN - 68))
        | (1ULL << (AntlrSQLParser::MAX - 68))
        | (1ULL << (AntlrSQLParser::AVG - 68))
        | (1ULL << (AntlrSQLParser::SUM - 68))
        | (1ULL << (AntlrSQLParser::SORT - 68))
        | (1ULL << (AntlrSQLParser::COUNT - 68))
        | (1ULL << (AntlrSQLParser::MEDIAN - 68))
        | (1ULL << (AntlrSQLParser::PLUS - 68))
        | (1ULL << (AntlrSQLParser::MINUS - 68))
        | (1ULL << (AntlrSQLParser::ASTERISK - 68))
        | (1ULL << (AntlrSQLParser::TILDE - 68))
        | (1ULL << (AntlrSQLParser::STRING - 68))
        | (1ULL << (AntlrSQLParser::INTEGER_VALUE - 68))
        | (1ULL << (AntlrSQLParser::FLOAT_LITERAL - 68))
        | (1ULL << (AntlrSQLParser::IDENTIFIER - 68)))) != 0)) {
        setState(462);
        expression();
        setState(467);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == AntlrSQLParser::T__1) {
          setState(463);
          match(AntlrSQLParser::T__1);
          setState(464);
          expression();
          setState(469);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(472);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(473);
      expression();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WindowClauseContext ------------------------------------------------------------------

AntlrSQLParser::WindowClauseContext::WindowClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::WindowClauseContext::WINDOW() {
  return getToken(AntlrSQLParser::WINDOW, 0);
}

AntlrSQLParser::WindowSpecContext* AntlrSQLParser::WindowClauseContext::windowSpec() {
  return getRuleContext<AntlrSQLParser::WindowSpecContext>(0);
}


size_t AntlrSQLParser::WindowClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWindowClause;
}

void AntlrSQLParser::WindowClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWindowClause(this);
}

void AntlrSQLParser::WindowClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWindowClause(this);
}

AntlrSQLParser::WindowClauseContext* AntlrSQLParser::windowClause() {
  WindowClauseContext *_localctx = _tracker.createInstance<WindowClauseContext>(_ctx, getState());
  enterRule(_localctx, 72, AntlrSQLParser::RuleWindowClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(476);
    match(AntlrSQLParser::WINDOW);
    setState(477);
    windowSpec();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WatermarkClauseContext ------------------------------------------------------------------

AntlrSQLParser::WatermarkClauseContext::WatermarkClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::WatermarkClauseContext::WATERMARK() {
  return getToken(AntlrSQLParser::WATERMARK, 0);
}

AntlrSQLParser::WatermarkParametersContext* AntlrSQLParser::WatermarkClauseContext::watermarkParameters() {
  return getRuleContext<AntlrSQLParser::WatermarkParametersContext>(0);
}


size_t AntlrSQLParser::WatermarkClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWatermarkClause;
}

void AntlrSQLParser::WatermarkClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWatermarkClause(this);
}

void AntlrSQLParser::WatermarkClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWatermarkClause(this);
}

AntlrSQLParser::WatermarkClauseContext* AntlrSQLParser::watermarkClause() {
  WatermarkClauseContext *_localctx = _tracker.createInstance<WatermarkClauseContext>(_ctx, getState());
  enterRule(_localctx, 74, AntlrSQLParser::RuleWatermarkClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(479);
    match(AntlrSQLParser::WATERMARK);
    setState(480);
    match(AntlrSQLParser::T__2);
    setState(481);
    watermarkParameters();
    setState(482);
    match(AntlrSQLParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WatermarkParametersContext ------------------------------------------------------------------

AntlrSQLParser::WatermarkParametersContext::WatermarkParametersContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::WatermarkParametersContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

tree::TerminalNode* AntlrSQLParser::WatermarkParametersContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}

AntlrSQLParser::TimeUnitContext* AntlrSQLParser::WatermarkParametersContext::timeUnit() {
  return getRuleContext<AntlrSQLParser::TimeUnitContext>(0);
}


size_t AntlrSQLParser::WatermarkParametersContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWatermarkParameters;
}

void AntlrSQLParser::WatermarkParametersContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWatermarkParameters(this);
}

void AntlrSQLParser::WatermarkParametersContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWatermarkParameters(this);
}

AntlrSQLParser::WatermarkParametersContext* AntlrSQLParser::watermarkParameters() {
  WatermarkParametersContext *_localctx = _tracker.createInstance<WatermarkParametersContext>(_ctx, getState());
  enterRule(_localctx, 76, AntlrSQLParser::RuleWatermarkParameters);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(484);
    dynamic_cast<WatermarkParametersContext *>(_localctx)->watermarkIdentifier = identifier();
    setState(485);
    match(AntlrSQLParser::T__1);
    setState(486);
    dynamic_cast<WatermarkParametersContext *>(_localctx)->watermark = match(AntlrSQLParser::INTEGER_VALUE);
    setState(487);
    dynamic_cast<WatermarkParametersContext *>(_localctx)->watermarkTimeUnit = timeUnit();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WindowSpecContext ------------------------------------------------------------------

AntlrSQLParser::WindowSpecContext::WindowSpecContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::WindowSpecContext::getRuleIndex() const {
  return AntlrSQLParser::RuleWindowSpec;
}

void AntlrSQLParser::WindowSpecContext::copyFrom(WindowSpecContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TimeBasedWindowContext ------------------------------------------------------------------

AntlrSQLParser::TimeWindowContext* AntlrSQLParser::TimeBasedWindowContext::timeWindow() {
  return getRuleContext<AntlrSQLParser::TimeWindowContext>(0);
}

AntlrSQLParser::TimeBasedWindowContext::TimeBasedWindowContext(WindowSpecContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TimeBasedWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTimeBasedWindow(this);
}
void AntlrSQLParser::TimeBasedWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTimeBasedWindow(this);
}
//----------------- CountBasedWindowContext ------------------------------------------------------------------

AntlrSQLParser::CountWindowContext* AntlrSQLParser::CountBasedWindowContext::countWindow() {
  return getRuleContext<AntlrSQLParser::CountWindowContext>(0);
}

AntlrSQLParser::CountBasedWindowContext::CountBasedWindowContext(WindowSpecContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::CountBasedWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCountBasedWindow(this);
}
void AntlrSQLParser::CountBasedWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCountBasedWindow(this);
}
//----------------- ThresholdBasedWindowContext ------------------------------------------------------------------

AntlrSQLParser::ConditionWindowContext* AntlrSQLParser::ThresholdBasedWindowContext::conditionWindow() {
  return getRuleContext<AntlrSQLParser::ConditionWindowContext>(0);
}

AntlrSQLParser::ThresholdBasedWindowContext::ThresholdBasedWindowContext(WindowSpecContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ThresholdBasedWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterThresholdBasedWindow(this);
}
void AntlrSQLParser::ThresholdBasedWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitThresholdBasedWindow(this);
}
AntlrSQLParser::WindowSpecContext* AntlrSQLParser::windowSpec() {
  WindowSpecContext *_localctx = _tracker.createInstance<WindowSpecContext>(_ctx, getState());
  enterRule(_localctx, 78, AntlrSQLParser::RuleWindowSpec);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(492);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 50, _ctx)) {
    case 1: {
      _localctx = dynamic_cast<WindowSpecContext *>(_tracker.createInstance<AntlrSQLParser::TimeBasedWindowContext>(_localctx));
      enterOuterAlt(_localctx, 1);
      setState(489);
      timeWindow();
      break;
    }

    case 2: {
      _localctx = dynamic_cast<WindowSpecContext *>(_tracker.createInstance<AntlrSQLParser::CountBasedWindowContext>(_localctx));
      enterOuterAlt(_localctx, 2);
      setState(490);
      countWindow();
      break;
    }

    case 3: {
      _localctx = dynamic_cast<WindowSpecContext *>(_tracker.createInstance<AntlrSQLParser::ThresholdBasedWindowContext>(_localctx));
      enterOuterAlt(_localctx, 3);
      setState(491);
      conditionWindow();
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TimeWindowContext ------------------------------------------------------------------

AntlrSQLParser::TimeWindowContext::TimeWindowContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::TimeWindowContext::getRuleIndex() const {
  return AntlrSQLParser::RuleTimeWindow;
}

void AntlrSQLParser::TimeWindowContext::copyFrom(TimeWindowContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- TumblingWindowContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::TumblingWindowContext::TUMBLING() {
  return getToken(AntlrSQLParser::TUMBLING, 0);
}

AntlrSQLParser::SizeParameterContext* AntlrSQLParser::TumblingWindowContext::sizeParameter() {
  return getRuleContext<AntlrSQLParser::SizeParameterContext>(0);
}

AntlrSQLParser::TimestampParameterContext* AntlrSQLParser::TumblingWindowContext::timestampParameter() {
  return getRuleContext<AntlrSQLParser::TimestampParameterContext>(0);
}

AntlrSQLParser::TumblingWindowContext::TumblingWindowContext(TimeWindowContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TumblingWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTumblingWindow(this);
}
void AntlrSQLParser::TumblingWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTumblingWindow(this);
}
//----------------- SlidingWindowContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::SlidingWindowContext::SLIDING() {
  return getToken(AntlrSQLParser::SLIDING, 0);
}

AntlrSQLParser::SizeParameterContext* AntlrSQLParser::SlidingWindowContext::sizeParameter() {
  return getRuleContext<AntlrSQLParser::SizeParameterContext>(0);
}

AntlrSQLParser::AdvancebyParameterContext* AntlrSQLParser::SlidingWindowContext::advancebyParameter() {
  return getRuleContext<AntlrSQLParser::AdvancebyParameterContext>(0);
}

AntlrSQLParser::TimestampParameterContext* AntlrSQLParser::SlidingWindowContext::timestampParameter() {
  return getRuleContext<AntlrSQLParser::TimestampParameterContext>(0);
}

AntlrSQLParser::SlidingWindowContext::SlidingWindowContext(TimeWindowContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::SlidingWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSlidingWindow(this);
}
void AntlrSQLParser::SlidingWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSlidingWindow(this);
}
AntlrSQLParser::TimeWindowContext* AntlrSQLParser::timeWindow() {
  TimeWindowContext *_localctx = _tracker.createInstance<TimeWindowContext>(_ctx, getState());
  enterRule(_localctx, 80, AntlrSQLParser::RuleTimeWindow);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(516);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::TUMBLING: {
        _localctx = dynamic_cast<TimeWindowContext *>(_tracker.createInstance<AntlrSQLParser::TumblingWindowContext>(_localctx));
        enterOuterAlt(_localctx, 1);
        setState(494);
        match(AntlrSQLParser::TUMBLING);
        setState(495);
        match(AntlrSQLParser::T__2);
        setState(499);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == AntlrSQLParser::IDENTIFIER) {
          setState(496);
          timestampParameter();
          setState(497);
          match(AntlrSQLParser::T__1);
        }
        setState(501);
        sizeParameter();
        setState(502);
        match(AntlrSQLParser::T__3);
        break;
      }

      case AntlrSQLParser::SLIDING: {
        _localctx = dynamic_cast<TimeWindowContext *>(_tracker.createInstance<AntlrSQLParser::SlidingWindowContext>(_localctx));
        enterOuterAlt(_localctx, 2);
        setState(504);
        match(AntlrSQLParser::SLIDING);
        setState(505);
        match(AntlrSQLParser::T__2);
        setState(509);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == AntlrSQLParser::IDENTIFIER) {
          setState(506);
          timestampParameter();
          setState(507);
          match(AntlrSQLParser::T__1);
        }
        setState(511);
        sizeParameter();
        setState(512);
        match(AntlrSQLParser::T__1);
        setState(513);
        advancebyParameter();
        setState(514);
        match(AntlrSQLParser::T__3);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CountWindowContext ------------------------------------------------------------------

AntlrSQLParser::CountWindowContext::CountWindowContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::CountWindowContext::getRuleIndex() const {
  return AntlrSQLParser::RuleCountWindow;
}

void AntlrSQLParser::CountWindowContext::copyFrom(CountWindowContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- CountBasedTumblingContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::CountBasedTumblingContext::TUMBLING() {
  return getToken(AntlrSQLParser::TUMBLING, 0);
}

tree::TerminalNode* AntlrSQLParser::CountBasedTumblingContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}

AntlrSQLParser::CountBasedTumblingContext::CountBasedTumblingContext(CountWindowContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::CountBasedTumblingContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCountBasedTumbling(this);
}
void AntlrSQLParser::CountBasedTumblingContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCountBasedTumbling(this);
}
AntlrSQLParser::CountWindowContext* AntlrSQLParser::countWindow() {
  CountWindowContext *_localctx = _tracker.createInstance<CountWindowContext>(_ctx, getState());
  enterRule(_localctx, 82, AntlrSQLParser::RuleCountWindow);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    _localctx = dynamic_cast<CountWindowContext *>(_tracker.createInstance<AntlrSQLParser::CountBasedTumblingContext>(_localctx));
    enterOuterAlt(_localctx, 1);
    setState(518);
    match(AntlrSQLParser::TUMBLING);
    setState(519);
    match(AntlrSQLParser::T__2);
    setState(520);
    match(AntlrSQLParser::INTEGER_VALUE);
    setState(521);
    match(AntlrSQLParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ConditionWindowContext ------------------------------------------------------------------

AntlrSQLParser::ConditionWindowContext::ConditionWindowContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::ConditionWindowContext::getRuleIndex() const {
  return AntlrSQLParser::RuleConditionWindow;
}

void AntlrSQLParser::ConditionWindowContext::copyFrom(ConditionWindowContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ThresholdWindowContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::ThresholdWindowContext::THRESHOLD() {
  return getToken(AntlrSQLParser::THRESHOLD, 0);
}

AntlrSQLParser::ConditionParameterContext* AntlrSQLParser::ThresholdWindowContext::conditionParameter() {
  return getRuleContext<AntlrSQLParser::ConditionParameterContext>(0);
}

AntlrSQLParser::ThresholdMinSizeParameterContext* AntlrSQLParser::ThresholdWindowContext::thresholdMinSizeParameter() {
  return getRuleContext<AntlrSQLParser::ThresholdMinSizeParameterContext>(0);
}

AntlrSQLParser::ThresholdWindowContext::ThresholdWindowContext(ConditionWindowContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ThresholdWindowContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterThresholdWindow(this);
}
void AntlrSQLParser::ThresholdWindowContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitThresholdWindow(this);
}
AntlrSQLParser::ConditionWindowContext* AntlrSQLParser::conditionWindow() {
  ConditionWindowContext *_localctx = _tracker.createInstance<ConditionWindowContext>(_ctx, getState());
  enterRule(_localctx, 84, AntlrSQLParser::RuleConditionWindow);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    _localctx = dynamic_cast<ConditionWindowContext *>(_tracker.createInstance<AntlrSQLParser::ThresholdWindowContext>(_localctx));
    enterOuterAlt(_localctx, 1);
    setState(523);
    match(AntlrSQLParser::THRESHOLD);
    setState(524);
    match(AntlrSQLParser::T__2);
    setState(525);
    conditionParameter();
    setState(528);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::T__1) {
      setState(526);
      match(AntlrSQLParser::T__1);
      setState(527);
      thresholdMinSizeParameter();
    }
    setState(530);
    match(AntlrSQLParser::T__3);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ConditionParameterContext ------------------------------------------------------------------

AntlrSQLParser::ConditionParameterContext::ConditionParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::ConditionParameterContext::expression() {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(0);
}


size_t AntlrSQLParser::ConditionParameterContext::getRuleIndex() const {
  return AntlrSQLParser::RuleConditionParameter;
}

void AntlrSQLParser::ConditionParameterContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterConditionParameter(this);
}

void AntlrSQLParser::ConditionParameterContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitConditionParameter(this);
}

AntlrSQLParser::ConditionParameterContext* AntlrSQLParser::conditionParameter() {
  ConditionParameterContext *_localctx = _tracker.createInstance<ConditionParameterContext>(_ctx, getState());
  enterRule(_localctx, 86, AntlrSQLParser::RuleConditionParameter);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(532);
    expression();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ThresholdMinSizeParameterContext ------------------------------------------------------------------

AntlrSQLParser::ThresholdMinSizeParameterContext::ThresholdMinSizeParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::ThresholdMinSizeParameterContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}


size_t AntlrSQLParser::ThresholdMinSizeParameterContext::getRuleIndex() const {
  return AntlrSQLParser::RuleThresholdMinSizeParameter;
}

void AntlrSQLParser::ThresholdMinSizeParameterContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterThresholdMinSizeParameter(this);
}

void AntlrSQLParser::ThresholdMinSizeParameterContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitThresholdMinSizeParameter(this);
}

AntlrSQLParser::ThresholdMinSizeParameterContext* AntlrSQLParser::thresholdMinSizeParameter() {
  ThresholdMinSizeParameterContext *_localctx = _tracker.createInstance<ThresholdMinSizeParameterContext>(_ctx, getState());
  enterRule(_localctx, 88, AntlrSQLParser::RuleThresholdMinSizeParameter);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(534);
    match(AntlrSQLParser::INTEGER_VALUE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SizeParameterContext ------------------------------------------------------------------

AntlrSQLParser::SizeParameterContext::SizeParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::SizeParameterContext::SIZE() {
  return getToken(AntlrSQLParser::SIZE, 0);
}

tree::TerminalNode* AntlrSQLParser::SizeParameterContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}

AntlrSQLParser::TimeUnitContext* AntlrSQLParser::SizeParameterContext::timeUnit() {
  return getRuleContext<AntlrSQLParser::TimeUnitContext>(0);
}


size_t AntlrSQLParser::SizeParameterContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSizeParameter;
}

void AntlrSQLParser::SizeParameterContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSizeParameter(this);
}

void AntlrSQLParser::SizeParameterContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSizeParameter(this);
}

AntlrSQLParser::SizeParameterContext* AntlrSQLParser::sizeParameter() {
  SizeParameterContext *_localctx = _tracker.createInstance<SizeParameterContext>(_ctx, getState());
  enterRule(_localctx, 90, AntlrSQLParser::RuleSizeParameter);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(536);
    match(AntlrSQLParser::SIZE);
    setState(537);
    match(AntlrSQLParser::INTEGER_VALUE);
    setState(538);
    timeUnit();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AdvancebyParameterContext ------------------------------------------------------------------

AntlrSQLParser::AdvancebyParameterContext::AdvancebyParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::AdvancebyParameterContext::ADVANCE() {
  return getToken(AntlrSQLParser::ADVANCE, 0);
}

tree::TerminalNode* AntlrSQLParser::AdvancebyParameterContext::BY() {
  return getToken(AntlrSQLParser::BY, 0);
}

tree::TerminalNode* AntlrSQLParser::AdvancebyParameterContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}

AntlrSQLParser::TimeUnitContext* AntlrSQLParser::AdvancebyParameterContext::timeUnit() {
  return getRuleContext<AntlrSQLParser::TimeUnitContext>(0);
}


size_t AntlrSQLParser::AdvancebyParameterContext::getRuleIndex() const {
  return AntlrSQLParser::RuleAdvancebyParameter;
}

void AntlrSQLParser::AdvancebyParameterContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAdvancebyParameter(this);
}

void AntlrSQLParser::AdvancebyParameterContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAdvancebyParameter(this);
}

AntlrSQLParser::AdvancebyParameterContext* AntlrSQLParser::advancebyParameter() {
  AdvancebyParameterContext *_localctx = _tracker.createInstance<AdvancebyParameterContext>(_ctx, getState());
  enterRule(_localctx, 92, AntlrSQLParser::RuleAdvancebyParameter);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(540);
    match(AntlrSQLParser::ADVANCE);
    setState(541);
    match(AntlrSQLParser::BY);
    setState(542);
    match(AntlrSQLParser::INTEGER_VALUE);
    setState(543);
    timeUnit();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TimeUnitContext ------------------------------------------------------------------

AntlrSQLParser::TimeUnitContext::TimeUnitContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::TimeUnitContext::MS() {
  return getToken(AntlrSQLParser::MS, 0);
}

tree::TerminalNode* AntlrSQLParser::TimeUnitContext::SEC() {
  return getToken(AntlrSQLParser::SEC, 0);
}

tree::TerminalNode* AntlrSQLParser::TimeUnitContext::MINUTE() {
  return getToken(AntlrSQLParser::MINUTE, 0);
}

tree::TerminalNode* AntlrSQLParser::TimeUnitContext::HOUR() {
  return getToken(AntlrSQLParser::HOUR, 0);
}

tree::TerminalNode* AntlrSQLParser::TimeUnitContext::DAY() {
  return getToken(AntlrSQLParser::DAY, 0);
}


size_t AntlrSQLParser::TimeUnitContext::getRuleIndex() const {
  return AntlrSQLParser::RuleTimeUnit;
}

void AntlrSQLParser::TimeUnitContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTimeUnit(this);
}

void AntlrSQLParser::TimeUnitContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTimeUnit(this);
}

AntlrSQLParser::TimeUnitContext* AntlrSQLParser::timeUnit() {
  TimeUnitContext *_localctx = _tracker.createInstance<TimeUnitContext>(_ctx, getState());
  enterRule(_localctx, 94, AntlrSQLParser::RuleTimeUnit);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(545);
    _la = _input->LA(1);
    if (!(((((_la - 84) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 84)) & ((1ULL << (AntlrSQLParser::MS - 84))
      | (1ULL << (AntlrSQLParser::SEC - 84))
      | (1ULL << (AntlrSQLParser::MINUTE - 84))
      | (1ULL << (AntlrSQLParser::HOUR - 84))
      | (1ULL << (AntlrSQLParser::DAY - 84)))) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TimestampParameterContext ------------------------------------------------------------------

AntlrSQLParser::TimestampParameterContext::TimestampParameterContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::TimestampParameterContext::IDENTIFIER() {
  return getToken(AntlrSQLParser::IDENTIFIER, 0);
}


size_t AntlrSQLParser::TimestampParameterContext::getRuleIndex() const {
  return AntlrSQLParser::RuleTimestampParameter;
}

void AntlrSQLParser::TimestampParameterContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTimestampParameter(this);
}

void AntlrSQLParser::TimestampParameterContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTimestampParameter(this);
}

AntlrSQLParser::TimestampParameterContext* AntlrSQLParser::timestampParameter() {
  TimestampParameterContext *_localctx = _tracker.createInstance<TimestampParameterContext>(_ctx, getState());
  enterRule(_localctx, 96, AntlrSQLParser::RuleTimestampParameter);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(547);
    match(AntlrSQLParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FunctionNameContext ------------------------------------------------------------------

AntlrSQLParser::FunctionNameContext::FunctionNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::IDENTIFIER() {
  return getToken(AntlrSQLParser::IDENTIFIER, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::AVG() {
  return getToken(AntlrSQLParser::AVG, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::MAX() {
  return getToken(AntlrSQLParser::MAX, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::MIN() {
  return getToken(AntlrSQLParser::MIN, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::SUM() {
  return getToken(AntlrSQLParser::SUM, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::COUNT() {
  return getToken(AntlrSQLParser::COUNT, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::MEDIAN() {
  return getToken(AntlrSQLParser::MEDIAN, 0);
}

tree::TerminalNode* AntlrSQLParser::FunctionNameContext::SORT() {
  return getToken(AntlrSQLParser::SORT, 0);
}


size_t AntlrSQLParser::FunctionNameContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFunctionName;
}

void AntlrSQLParser::FunctionNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunctionName(this);
}

void AntlrSQLParser::FunctionNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunctionName(this);
}

AntlrSQLParser::FunctionNameContext* AntlrSQLParser::functionName() {
  FunctionNameContext *_localctx = _tracker.createInstance<FunctionNameContext>(_ctx, getState());
  enterRule(_localctx, 98, AntlrSQLParser::RuleFunctionName);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(549);
    _la = _input->LA(1);
    if (!(((((_la - 89) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 89)) & ((1ULL << (AntlrSQLParser::MIN - 89))
      | (1ULL << (AntlrSQLParser::MAX - 89))
      | (1ULL << (AntlrSQLParser::AVG - 89))
      | (1ULL << (AntlrSQLParser::SUM - 89))
      | (1ULL << (AntlrSQLParser::SORT - 89))
      | (1ULL << (AntlrSQLParser::COUNT - 89))
      | (1ULL << (AntlrSQLParser::MEDIAN - 89))
      | (1ULL << (AntlrSQLParser::IDENTIFIER - 89)))) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SinkClauseContext ------------------------------------------------------------------

AntlrSQLParser::SinkClauseContext::SinkClauseContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::SinkClauseContext::INTO() {
  return getToken(AntlrSQLParser::INTO, 0);
}

std::vector<AntlrSQLParser::SinkContext *> AntlrSQLParser::SinkClauseContext::sink() {
  return getRuleContexts<AntlrSQLParser::SinkContext>();
}

AntlrSQLParser::SinkContext* AntlrSQLParser::SinkClauseContext::sink(size_t i) {
  return getRuleContext<AntlrSQLParser::SinkContext>(i);
}


size_t AntlrSQLParser::SinkClauseContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSinkClause;
}

void AntlrSQLParser::SinkClauseContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSinkClause(this);
}

void AntlrSQLParser::SinkClauseContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSinkClause(this);
}

AntlrSQLParser::SinkClauseContext* AntlrSQLParser::sinkClause() {
  SinkClauseContext *_localctx = _tracker.createInstance<SinkClauseContext>(_ctx, getState());
  enterRule(_localctx, 100, AntlrSQLParser::RuleSinkClause);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(551);
    match(AntlrSQLParser::INTO);
    setState(552);
    sink();
    setState(557);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 55, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(553);
        match(AntlrSQLParser::T__1);
        setState(554);
        sink(); 
      }
      setState(559);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 55, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SinkContext ------------------------------------------------------------------

AntlrSQLParser::SinkContext::SinkContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::SinkContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}


size_t AntlrSQLParser::SinkContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSink;
}

void AntlrSQLParser::SinkContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSink(this);
}

void AntlrSQLParser::SinkContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSink(this);
}

AntlrSQLParser::SinkContext* AntlrSQLParser::sink() {
  SinkContext *_localctx = _tracker.createInstance<SinkContext>(_ctx, getState());
  enterRule(_localctx, 102, AntlrSQLParser::RuleSink);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(560);
    identifier();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NullNotnullContext ------------------------------------------------------------------

AntlrSQLParser::NullNotnullContext::NullNotnullContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::NullNotnullContext::NULLTOKEN() {
  return getToken(AntlrSQLParser::NULLTOKEN, 0);
}

tree::TerminalNode* AntlrSQLParser::NullNotnullContext::NOT() {
  return getToken(AntlrSQLParser::NOT, 0);
}


size_t AntlrSQLParser::NullNotnullContext::getRuleIndex() const {
  return AntlrSQLParser::RuleNullNotnull;
}

void AntlrSQLParser::NullNotnullContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNullNotnull(this);
}

void AntlrSQLParser::NullNotnullContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNullNotnull(this);
}

AntlrSQLParser::NullNotnullContext* AntlrSQLParser::nullNotnull() {
  NullNotnullContext *_localctx = _tracker.createInstance<NullNotnullContext>(_ctx, getState());
  enterRule(_localctx, 104, AntlrSQLParser::RuleNullNotnull);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(563);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::NOT) {
      setState(562);
      match(AntlrSQLParser::NOT);
    }
    setState(565);
    match(AntlrSQLParser::NULLTOKEN);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StreamNameContext ------------------------------------------------------------------

AntlrSQLParser::StreamNameContext::StreamNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::StreamNameContext::IDENTIFIER() {
  return getToken(AntlrSQLParser::IDENTIFIER, 0);
}


size_t AntlrSQLParser::StreamNameContext::getRuleIndex() const {
  return AntlrSQLParser::RuleStreamName;
}

void AntlrSQLParser::StreamNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStreamName(this);
}

void AntlrSQLParser::StreamNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStreamName(this);
}

AntlrSQLParser::StreamNameContext* AntlrSQLParser::streamName() {
  StreamNameContext *_localctx = _tracker.createInstance<StreamNameContext>(_ctx, getState());
  enterRule(_localctx, 106, AntlrSQLParser::RuleStreamName);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(567);
    match(AntlrSQLParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FileFormatContext ------------------------------------------------------------------

AntlrSQLParser::FileFormatContext::FileFormatContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::FileFormatContext::CSV_FORMAT() {
  return getToken(AntlrSQLParser::CSV_FORMAT, 0);
}


size_t AntlrSQLParser::FileFormatContext::getRuleIndex() const {
  return AntlrSQLParser::RuleFileFormat;
}

void AntlrSQLParser::FileFormatContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFileFormat(this);
}

void AntlrSQLParser::FileFormatContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFileFormat(this);
}

AntlrSQLParser::FileFormatContext* AntlrSQLParser::fileFormat() {
  FileFormatContext *_localctx = _tracker.createInstance<FileFormatContext>(_ctx, getState());
  enterRule(_localctx, 108, AntlrSQLParser::RuleFileFormat);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(569);
    match(AntlrSQLParser::CSV_FORMAT);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SortItemContext ------------------------------------------------------------------

AntlrSQLParser::SortItemContext::SortItemContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::SortItemContext::expression() {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(0);
}

tree::TerminalNode* AntlrSQLParser::SortItemContext::NULLS() {
  return getToken(AntlrSQLParser::NULLS, 0);
}

tree::TerminalNode* AntlrSQLParser::SortItemContext::ASC() {
  return getToken(AntlrSQLParser::ASC, 0);
}

tree::TerminalNode* AntlrSQLParser::SortItemContext::DESC() {
  return getToken(AntlrSQLParser::DESC, 0);
}

tree::TerminalNode* AntlrSQLParser::SortItemContext::LAST() {
  return getToken(AntlrSQLParser::LAST, 0);
}

tree::TerminalNode* AntlrSQLParser::SortItemContext::FIRST() {
  return getToken(AntlrSQLParser::FIRST, 0);
}


size_t AntlrSQLParser::SortItemContext::getRuleIndex() const {
  return AntlrSQLParser::RuleSortItem;
}

void AntlrSQLParser::SortItemContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSortItem(this);
}

void AntlrSQLParser::SortItemContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSortItem(this);
}

AntlrSQLParser::SortItemContext* AntlrSQLParser::sortItem() {
  SortItemContext *_localctx = _tracker.createInstance<SortItemContext>(_ctx, getState());
  enterRule(_localctx, 110, AntlrSQLParser::RuleSortItem);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(571);
    expression();
    setState(573);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::ASC

    || _la == AntlrSQLParser::DESC) {
      setState(572);
      dynamic_cast<SortItemContext *>(_localctx)->ordering = _input->LT(1);
      _la = _input->LA(1);
      if (!(_la == AntlrSQLParser::ASC

      || _la == AntlrSQLParser::DESC)) {
        dynamic_cast<SortItemContext *>(_localctx)->ordering = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
    }
    setState(577);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == AntlrSQLParser::NULLS) {
      setState(575);
      match(AntlrSQLParser::NULLS);
      setState(576);
      dynamic_cast<SortItemContext *>(_localctx)->nullOrder = _input->LT(1);
      _la = _input->LA(1);
      if (!(_la == AntlrSQLParser::FIRST

      || _la == AntlrSQLParser::LAST)) {
        dynamic_cast<SortItemContext *>(_localctx)->nullOrder = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PredicateContext ------------------------------------------------------------------

AntlrSQLParser::PredicateContext::PredicateContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::AND() {
  return getToken(AntlrSQLParser::AND, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::BETWEEN() {
  return getToken(AntlrSQLParser::BETWEEN, 0);
}

std::vector<AntlrSQLParser::ValueExpressionContext *> AntlrSQLParser::PredicateContext::valueExpression() {
  return getRuleContexts<AntlrSQLParser::ValueExpressionContext>();
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::PredicateContext::valueExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(i);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::NOT() {
  return getToken(AntlrSQLParser::NOT, 0);
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::PredicateContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::PredicateContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::IN() {
  return getToken(AntlrSQLParser::IN, 0);
}

AntlrSQLParser::QueryContext* AntlrSQLParser::PredicateContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::RLIKE() {
  return getToken(AntlrSQLParser::RLIKE, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::LIKE() {
  return getToken(AntlrSQLParser::LIKE, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::ANY() {
  return getToken(AntlrSQLParser::ANY, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::SOME() {
  return getToken(AntlrSQLParser::SOME, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::ALL() {
  return getToken(AntlrSQLParser::ALL, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::ESCAPE() {
  return getToken(AntlrSQLParser::ESCAPE, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::STRING() {
  return getToken(AntlrSQLParser::STRING, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::IS() {
  return getToken(AntlrSQLParser::IS, 0);
}

AntlrSQLParser::NullNotnullContext* AntlrSQLParser::PredicateContext::nullNotnull() {
  return getRuleContext<AntlrSQLParser::NullNotnullContext>(0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::TRUE() {
  return getToken(AntlrSQLParser::TRUE, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::FALSE() {
  return getToken(AntlrSQLParser::FALSE, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::UNKNOWN() {
  return getToken(AntlrSQLParser::UNKNOWN, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::FROM() {
  return getToken(AntlrSQLParser::FROM, 0);
}

tree::TerminalNode* AntlrSQLParser::PredicateContext::DISTINCT() {
  return getToken(AntlrSQLParser::DISTINCT, 0);
}


size_t AntlrSQLParser::PredicateContext::getRuleIndex() const {
  return AntlrSQLParser::RulePredicate;
}

void AntlrSQLParser::PredicateContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPredicate(this);
}

void AntlrSQLParser::PredicateContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPredicate(this);
}

AntlrSQLParser::PredicateContext* AntlrSQLParser::predicate() {
  PredicateContext *_localctx = _tracker.createInstance<PredicateContext>(_ctx, getState());
  enterRule(_localctx, 112, AntlrSQLParser::RulePredicate);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(658);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 71, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(580);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(579);
        match(AntlrSQLParser::NOT);
      }
      setState(582);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::BETWEEN);
      setState(583);
      dynamic_cast<PredicateContext *>(_localctx)->lower = valueExpression(0);
      setState(584);
      match(AntlrSQLParser::AND);
      setState(585);
      dynamic_cast<PredicateContext *>(_localctx)->upper = valueExpression(0);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(588);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(587);
        match(AntlrSQLParser::NOT);
      }
      setState(590);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::IN);
      setState(591);
      match(AntlrSQLParser::T__2);
      setState(592);
      expression();
      setState(597);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == AntlrSQLParser::T__1) {
        setState(593);
        match(AntlrSQLParser::T__1);
        setState(594);
        expression();
        setState(599);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(600);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(603);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(602);
        match(AntlrSQLParser::NOT);
      }
      setState(605);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::IN);
      setState(606);
      match(AntlrSQLParser::T__2);
      setState(607);
      query();
      setState(608);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(611);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(610);
        match(AntlrSQLParser::NOT);
      }
      setState(613);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::RLIKE);
      setState(614);
      dynamic_cast<PredicateContext *>(_localctx)->pattern = valueExpression(0);
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(616);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(615);
        match(AntlrSQLParser::NOT);
      }
      setState(618);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::LIKE);
      setState(619);
      dynamic_cast<PredicateContext *>(_localctx)->quantifier = _input->LT(1);
      _la = _input->LA(1);
      if (!(((((_la - 9) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 9)) & ((1ULL << (AntlrSQLParser::ALL - 9))
        | (1ULL << (AntlrSQLParser::ANY - 9))
        | (1ULL << (AntlrSQLParser::SOME - 9)))) != 0))) {
        dynamic_cast<PredicateContext *>(_localctx)->quantifier = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(633);
      _errHandler->sync(this);
      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 66, _ctx)) {
      case 1: {
        setState(620);
        match(AntlrSQLParser::T__2);
        setState(621);
        match(AntlrSQLParser::T__3);
        break;
      }

      case 2: {
        setState(622);
        match(AntlrSQLParser::T__2);
        setState(623);
        expression();
        setState(628);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == AntlrSQLParser::T__1) {
          setState(624);
          match(AntlrSQLParser::T__1);
          setState(625);
          expression();
          setState(630);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
        setState(631);
        match(AntlrSQLParser::T__3);
        break;
      }

      }
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(636);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(635);
        match(AntlrSQLParser::NOT);
      }
      setState(638);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::LIKE);
      setState(639);
      dynamic_cast<PredicateContext *>(_localctx)->pattern = valueExpression(0);
      setState(642);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 68, _ctx)) {
      case 1: {
        setState(640);
        match(AntlrSQLParser::ESCAPE);
        setState(641);
        dynamic_cast<PredicateContext *>(_localctx)->escapeChar = match(AntlrSQLParser::STRING);
        break;
      }

      }
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(644);
      match(AntlrSQLParser::IS);
      setState(645);
      nullNotnull();
      break;
    }

    case 8: {
      enterOuterAlt(_localctx, 8);
      setState(646);
      match(AntlrSQLParser::IS);
      setState(648);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(647);
        match(AntlrSQLParser::NOT);
      }
      setState(650);
      dynamic_cast<PredicateContext *>(_localctx)->kind = _input->LT(1);
      _la = _input->LA(1);
      if (!(((((_la - 28) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 28)) & ((1ULL << (AntlrSQLParser::FALSE - 28))
        | (1ULL << (AntlrSQLParser::TRUE - 28))
        | (1ULL << (AntlrSQLParser::UNKNOWN - 28)))) != 0))) {
        dynamic_cast<PredicateContext *>(_localctx)->kind = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      break;
    }

    case 9: {
      enterOuterAlt(_localctx, 9);
      setState(651);
      match(AntlrSQLParser::IS);
      setState(653);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::NOT) {
        setState(652);
        match(AntlrSQLParser::NOT);
      }
      setState(655);
      dynamic_cast<PredicateContext *>(_localctx)->kind = match(AntlrSQLParser::DISTINCT);
      setState(656);
      match(AntlrSQLParser::FROM);
      setState(657);
      dynamic_cast<PredicateContext *>(_localctx)->right = valueExpression(0);
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ValueExpressionContext ------------------------------------------------------------------

AntlrSQLParser::ValueExpressionContext::ValueExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::ValueExpressionContext::getRuleIndex() const {
  return AntlrSQLParser::RuleValueExpression;
}

void AntlrSQLParser::ValueExpressionContext::copyFrom(ValueExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- ValueExpressionDefaultContext ------------------------------------------------------------------

AntlrSQLParser::PrimaryExpressionContext* AntlrSQLParser::ValueExpressionDefaultContext::primaryExpression() {
  return getRuleContext<AntlrSQLParser::PrimaryExpressionContext>(0);
}

AntlrSQLParser::ValueExpressionDefaultContext::ValueExpressionDefaultContext(ValueExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ValueExpressionDefaultContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterValueExpressionDefault(this);
}
void AntlrSQLParser::ValueExpressionDefaultContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitValueExpressionDefault(this);
}
//----------------- ComparisonContext ------------------------------------------------------------------

AntlrSQLParser::ComparisonOperatorContext* AntlrSQLParser::ComparisonContext::comparisonOperator() {
  return getRuleContext<AntlrSQLParser::ComparisonOperatorContext>(0);
}

std::vector<AntlrSQLParser::ValueExpressionContext *> AntlrSQLParser::ComparisonContext::valueExpression() {
  return getRuleContexts<AntlrSQLParser::ValueExpressionContext>();
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::ComparisonContext::valueExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(i);
}

AntlrSQLParser::ComparisonContext::ComparisonContext(ValueExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ComparisonContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterComparison(this);
}
void AntlrSQLParser::ComparisonContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitComparison(this);
}
//----------------- FunctionCallContext ------------------------------------------------------------------

AntlrSQLParser::FunctionNameContext* AntlrSQLParser::FunctionCallContext::functionName() {
  return getRuleContext<AntlrSQLParser::FunctionNameContext>(0);
}

std::vector<AntlrSQLParser::ExpressionContext *> AntlrSQLParser::FunctionCallContext::expression() {
  return getRuleContexts<AntlrSQLParser::ExpressionContext>();
}

AntlrSQLParser::ExpressionContext* AntlrSQLParser::FunctionCallContext::expression(size_t i) {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(i);
}

AntlrSQLParser::FunctionCallContext::FunctionCallContext(ValueExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::FunctionCallContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFunctionCall(this);
}
void AntlrSQLParser::FunctionCallContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFunctionCall(this);
}
//----------------- ArithmeticBinaryContext ------------------------------------------------------------------

std::vector<AntlrSQLParser::ValueExpressionContext *> AntlrSQLParser::ArithmeticBinaryContext::valueExpression() {
  return getRuleContexts<AntlrSQLParser::ValueExpressionContext>();
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::ArithmeticBinaryContext::valueExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(i);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::ASTERISK() {
  return getToken(AntlrSQLParser::ASTERISK, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::SLASH() {
  return getToken(AntlrSQLParser::SLASH, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::PERCENT() {
  return getToken(AntlrSQLParser::PERCENT, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::DIV() {
  return getToken(AntlrSQLParser::DIV, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::PLUS() {
  return getToken(AntlrSQLParser::PLUS, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::MINUS() {
  return getToken(AntlrSQLParser::MINUS, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::CONCAT_PIPE() {
  return getToken(AntlrSQLParser::CONCAT_PIPE, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::AMPERSAND() {
  return getToken(AntlrSQLParser::AMPERSAND, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::HAT() {
  return getToken(AntlrSQLParser::HAT, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticBinaryContext::PIPE() {
  return getToken(AntlrSQLParser::PIPE, 0);
}

AntlrSQLParser::ArithmeticBinaryContext::ArithmeticBinaryContext(ValueExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ArithmeticBinaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArithmeticBinary(this);
}
void AntlrSQLParser::ArithmeticBinaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArithmeticBinary(this);
}
//----------------- ArithmeticUnaryContext ------------------------------------------------------------------

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::ArithmeticUnaryContext::valueExpression() {
  return getRuleContext<AntlrSQLParser::ValueExpressionContext>(0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticUnaryContext::MINUS() {
  return getToken(AntlrSQLParser::MINUS, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticUnaryContext::PLUS() {
  return getToken(AntlrSQLParser::PLUS, 0);
}

tree::TerminalNode* AntlrSQLParser::ArithmeticUnaryContext::TILDE() {
  return getToken(AntlrSQLParser::TILDE, 0);
}

AntlrSQLParser::ArithmeticUnaryContext::ArithmeticUnaryContext(ValueExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ArithmeticUnaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArithmeticUnary(this);
}
void AntlrSQLParser::ArithmeticUnaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArithmeticUnary(this);
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::valueExpression() {
   return valueExpression(0);
}

AntlrSQLParser::ValueExpressionContext* AntlrSQLParser::valueExpression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  AntlrSQLParser::ValueExpressionContext *_localctx = _tracker.createInstance<ValueExpressionContext>(_ctx, parentState);
  AntlrSQLParser::ValueExpressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 114;
  enterRecursionRule(_localctx, 114, AntlrSQLParser::RuleValueExpression, precedence);

    size_t _la = 0;

  auto onExit = finally([=] {
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(678);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 74, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<FunctionCallContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(661);
      functionName();
      setState(662);
      match(AntlrSQLParser::T__2);
      setState(671);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & ((1ULL << AntlrSQLParser::T__2)
        | (1ULL << AntlrSQLParser::BACKQUOTED_IDENTIFIER)
        | (1ULL << AntlrSQLParser::EXISTS)
        | (1ULL << AntlrSQLParser::FALSE)
        | (1ULL << AntlrSQLParser::NOT)
        | (1ULL << AntlrSQLParser::NULLTOKEN))) != 0) || ((((_la - 68) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 68)) & ((1ULL << (AntlrSQLParser::TRUE - 68))
        | (1ULL << (AntlrSQLParser::MIN - 68))
        | (1ULL << (AntlrSQLParser::MAX - 68))
        | (1ULL << (AntlrSQLParser::AVG - 68))
        | (1ULL << (AntlrSQLParser::SUM - 68))
        | (1ULL << (AntlrSQLParser::SORT - 68))
        | (1ULL << (AntlrSQLParser::COUNT - 68))
        | (1ULL << (AntlrSQLParser::MEDIAN - 68))
        | (1ULL << (AntlrSQLParser::PLUS - 68))
        | (1ULL << (AntlrSQLParser::MINUS - 68))
        | (1ULL << (AntlrSQLParser::ASTERISK - 68))
        | (1ULL << (AntlrSQLParser::TILDE - 68))
        | (1ULL << (AntlrSQLParser::STRING - 68))
        | (1ULL << (AntlrSQLParser::INTEGER_VALUE - 68))
        | (1ULL << (AntlrSQLParser::FLOAT_LITERAL - 68))
        | (1ULL << (AntlrSQLParser::IDENTIFIER - 68)))) != 0)) {
        setState(663);
        dynamic_cast<FunctionCallContext *>(_localctx)->expressionContext = expression();
        dynamic_cast<FunctionCallContext *>(_localctx)->argument.push_back(dynamic_cast<FunctionCallContext *>(_localctx)->expressionContext);
        setState(668);
        _errHandler->sync(this);
        _la = _input->LA(1);
        while (_la == AntlrSQLParser::T__1) {
          setState(664);
          match(AntlrSQLParser::T__1);
          setState(665);
          dynamic_cast<FunctionCallContext *>(_localctx)->expressionContext = expression();
          dynamic_cast<FunctionCallContext *>(_localctx)->argument.push_back(dynamic_cast<FunctionCallContext *>(_localctx)->expressionContext);
          setState(670);
          _errHandler->sync(this);
          _la = _input->LA(1);
        }
      }
      setState(673);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<ArithmeticUnaryContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(675);
      dynamic_cast<ArithmeticUnaryContext *>(_localctx)->op = _input->LT(1);
      _la = _input->LA(1);
      if (!(((((_la - 111) & ~ 0x3fULL) == 0) &&
        ((1ULL << (_la - 111)) & ((1ULL << (AntlrSQLParser::PLUS - 111))
        | (1ULL << (AntlrSQLParser::MINUS - 111))
        | (1ULL << (AntlrSQLParser::TILDE - 111)))) != 0))) {
        dynamic_cast<ArithmeticUnaryContext *>(_localctx)->op = _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(676);
      valueExpression(8);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<ValueExpressionDefaultContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(677);
      primaryExpression(0);
      break;
    }

    }
    _ctx->stop = _input->LT(-1);
    setState(701);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 76, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(699);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 75, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<ArithmeticBinaryContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(680);

          if (!(precpred(_ctx, 7))) throw FailedPredicateException(this, "precpred(_ctx, 7)");
          setState(681);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = _input->LT(1);
          _la = _input->LA(1);
          if (!(_la == AntlrSQLParser::DIV || ((((_la - 113) & ~ 0x3fULL) == 0) &&
            ((1ULL << (_la - 113)) & ((1ULL << (AntlrSQLParser::ASTERISK - 113))
            | (1ULL << (AntlrSQLParser::SLASH - 113))
            | (1ULL << (AntlrSQLParser::PERCENT - 113)))) != 0))) {
            dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(682);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->right = valueExpression(8);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<ArithmeticBinaryContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(683);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(684);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = _input->LT(1);
          _la = _input->LA(1);
          if (!(((((_la - 111) & ~ 0x3fULL) == 0) &&
            ((1ULL << (_la - 111)) & ((1ULL << (AntlrSQLParser::PLUS - 111))
            | (1ULL << (AntlrSQLParser::MINUS - 111))
            | (1ULL << (AntlrSQLParser::CONCAT_PIPE - 111)))) != 0))) {
            dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(685);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->right = valueExpression(7);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<ArithmeticBinaryContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(686);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(687);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = match(AntlrSQLParser::AMPERSAND);
          setState(688);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->right = valueExpression(6);
          break;
        }

        case 4: {
          auto newContext = _tracker.createInstance<ArithmeticBinaryContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(689);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(690);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = match(AntlrSQLParser::HAT);
          setState(691);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->right = valueExpression(5);
          break;
        }

        case 5: {
          auto newContext = _tracker.createInstance<ArithmeticBinaryContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(692);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(693);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->op = match(AntlrSQLParser::PIPE);
          setState(694);
          dynamic_cast<ArithmeticBinaryContext *>(_localctx)->right = valueExpression(4);
          break;
        }

        case 6: {
          auto newContext = _tracker.createInstance<ComparisonContext>(_tracker.createInstance<ValueExpressionContext>(parentContext, parentState));
          _localctx = newContext;
          newContext->left = previousContext;
          pushNewRecursionContext(newContext, startState, RuleValueExpression);
          setState(695);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(696);
          comparisonOperator();
          setState(697);
          dynamic_cast<ComparisonContext *>(_localctx)->right = valueExpression(3);
          break;
        }

        } 
      }
      setState(703);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 76, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- ComparisonOperatorContext ------------------------------------------------------------------

AntlrSQLParser::ComparisonOperatorContext::ComparisonOperatorContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::EQ() {
  return getToken(AntlrSQLParser::EQ, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::NEQ() {
  return getToken(AntlrSQLParser::NEQ, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::NEQJ() {
  return getToken(AntlrSQLParser::NEQJ, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::LT() {
  return getToken(AntlrSQLParser::LT, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::LTE() {
  return getToken(AntlrSQLParser::LTE, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::GT() {
  return getToken(AntlrSQLParser::GT, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::GTE() {
  return getToken(AntlrSQLParser::GTE, 0);
}

tree::TerminalNode* AntlrSQLParser::ComparisonOperatorContext::NSEQ() {
  return getToken(AntlrSQLParser::NSEQ, 0);
}


size_t AntlrSQLParser::ComparisonOperatorContext::getRuleIndex() const {
  return AntlrSQLParser::RuleComparisonOperator;
}

void AntlrSQLParser::ComparisonOperatorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterComparisonOperator(this);
}

void AntlrSQLParser::ComparisonOperatorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitComparisonOperator(this);
}

AntlrSQLParser::ComparisonOperatorContext* AntlrSQLParser::comparisonOperator() {
  ComparisonOperatorContext *_localctx = _tracker.createInstance<ComparisonOperatorContext>(_ctx, getState());
  enterRule(_localctx, 116, AntlrSQLParser::RuleComparisonOperator);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(704);
    _la = _input->LA(1);
    if (!(((((_la - 103) & ~ 0x3fULL) == 0) &&
      ((1ULL << (_la - 103)) & ((1ULL << (AntlrSQLParser::EQ - 103))
      | (1ULL << (AntlrSQLParser::NSEQ - 103))
      | (1ULL << (AntlrSQLParser::NEQ - 103))
      | (1ULL << (AntlrSQLParser::NEQJ - 103))
      | (1ULL << (AntlrSQLParser::LT - 103))
      | (1ULL << (AntlrSQLParser::LTE - 103))
      | (1ULL << (AntlrSQLParser::GT - 103))
      | (1ULL << (AntlrSQLParser::GTE - 103)))) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- HintContext ------------------------------------------------------------------

AntlrSQLParser::HintContext::HintContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::HintStatementContext *> AntlrSQLParser::HintContext::hintStatement() {
  return getRuleContexts<AntlrSQLParser::HintStatementContext>();
}

AntlrSQLParser::HintStatementContext* AntlrSQLParser::HintContext::hintStatement(size_t i) {
  return getRuleContext<AntlrSQLParser::HintStatementContext>(i);
}


size_t AntlrSQLParser::HintContext::getRuleIndex() const {
  return AntlrSQLParser::RuleHint;
}

void AntlrSQLParser::HintContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterHint(this);
}

void AntlrSQLParser::HintContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitHint(this);
}

AntlrSQLParser::HintContext* AntlrSQLParser::hint() {
  HintContext *_localctx = _tracker.createInstance<HintContext>(_ctx, getState());
  enterRule(_localctx, 118, AntlrSQLParser::RuleHint);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(706);
    match(AntlrSQLParser::T__5);
    setState(707);
    dynamic_cast<HintContext *>(_localctx)->hintStatementContext = hintStatement();
    dynamic_cast<HintContext *>(_localctx)->hintStatements.push_back(dynamic_cast<HintContext *>(_localctx)->hintStatementContext);
    setState(714);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == AntlrSQLParser::T__1

    || _la == AntlrSQLParser::BACKQUOTED_IDENTIFIER || _la == AntlrSQLParser::IDENTIFIER) {
      setState(709);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::T__1) {
        setState(708);
        match(AntlrSQLParser::T__1);
      }
      setState(711);
      dynamic_cast<HintContext *>(_localctx)->hintStatementContext = hintStatement();
      dynamic_cast<HintContext *>(_localctx)->hintStatements.push_back(dynamic_cast<HintContext *>(_localctx)->hintStatementContext);
      setState(716);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(717);
    match(AntlrSQLParser::T__6);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- HintStatementContext ------------------------------------------------------------------

AntlrSQLParser::HintStatementContext::HintStatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::HintStatementContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

std::vector<AntlrSQLParser::PrimaryExpressionContext *> AntlrSQLParser::HintStatementContext::primaryExpression() {
  return getRuleContexts<AntlrSQLParser::PrimaryExpressionContext>();
}

AntlrSQLParser::PrimaryExpressionContext* AntlrSQLParser::HintStatementContext::primaryExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::PrimaryExpressionContext>(i);
}


size_t AntlrSQLParser::HintStatementContext::getRuleIndex() const {
  return AntlrSQLParser::RuleHintStatement;
}

void AntlrSQLParser::HintStatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterHintStatement(this);
}

void AntlrSQLParser::HintStatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitHintStatement(this);
}

AntlrSQLParser::HintStatementContext* AntlrSQLParser::hintStatement() {
  HintStatementContext *_localctx = _tracker.createInstance<HintStatementContext>(_ctx, getState());
  enterRule(_localctx, 120, AntlrSQLParser::RuleHintStatement);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(732);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 80, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(719);
      dynamic_cast<HintStatementContext *>(_localctx)->hintName = identifier();
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(720);
      dynamic_cast<HintStatementContext *>(_localctx)->hintName = identifier();
      setState(721);
      match(AntlrSQLParser::T__2);
      setState(722);
      dynamic_cast<HintStatementContext *>(_localctx)->primaryExpressionContext = primaryExpression(0);
      dynamic_cast<HintStatementContext *>(_localctx)->parameters.push_back(dynamic_cast<HintStatementContext *>(_localctx)->primaryExpressionContext);
      setState(727);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == AntlrSQLParser::T__1) {
        setState(723);
        match(AntlrSQLParser::T__1);
        setState(724);
        dynamic_cast<HintStatementContext *>(_localctx)->primaryExpressionContext = primaryExpression(0);
        dynamic_cast<HintStatementContext *>(_localctx)->parameters.push_back(dynamic_cast<HintStatementContext *>(_localctx)->primaryExpressionContext);
        setState(729);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
      setState(730);
      match(AntlrSQLParser::T__3);
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PrimaryExpressionContext ------------------------------------------------------------------

AntlrSQLParser::PrimaryExpressionContext::PrimaryExpressionContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::PrimaryExpressionContext::getRuleIndex() const {
  return AntlrSQLParser::RulePrimaryExpression;
}

void AntlrSQLParser::PrimaryExpressionContext::copyFrom(PrimaryExpressionContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- DereferenceContext ------------------------------------------------------------------

AntlrSQLParser::PrimaryExpressionContext* AntlrSQLParser::DereferenceContext::primaryExpression() {
  return getRuleContext<AntlrSQLParser::PrimaryExpressionContext>(0);
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::DereferenceContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

AntlrSQLParser::DereferenceContext::DereferenceContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::DereferenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDereference(this);
}
void AntlrSQLParser::DereferenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDereference(this);
}
//----------------- ConstantDefaultContext ------------------------------------------------------------------

AntlrSQLParser::ConstantContext* AntlrSQLParser::ConstantDefaultContext::constant() {
  return getRuleContext<AntlrSQLParser::ConstantContext>(0);
}

AntlrSQLParser::ConstantDefaultContext::ConstantDefaultContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ConstantDefaultContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterConstantDefault(this);
}
void AntlrSQLParser::ConstantDefaultContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitConstantDefault(this);
}
//----------------- ColumnReferenceContext ------------------------------------------------------------------

AntlrSQLParser::IdentifierContext* AntlrSQLParser::ColumnReferenceContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

AntlrSQLParser::ColumnReferenceContext::ColumnReferenceContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ColumnReferenceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterColumnReference(this);
}
void AntlrSQLParser::ColumnReferenceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitColumnReference(this);
}
//----------------- RowConstructorContext ------------------------------------------------------------------

std::vector<AntlrSQLParser::NamedExpressionContext *> AntlrSQLParser::RowConstructorContext::namedExpression() {
  return getRuleContexts<AntlrSQLParser::NamedExpressionContext>();
}

AntlrSQLParser::NamedExpressionContext* AntlrSQLParser::RowConstructorContext::namedExpression(size_t i) {
  return getRuleContext<AntlrSQLParser::NamedExpressionContext>(i);
}

AntlrSQLParser::RowConstructorContext::RowConstructorContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::RowConstructorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRowConstructor(this);
}
void AntlrSQLParser::RowConstructorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRowConstructor(this);
}
//----------------- ParenthesizedExpressionContext ------------------------------------------------------------------

AntlrSQLParser::ExpressionContext* AntlrSQLParser::ParenthesizedExpressionContext::expression() {
  return getRuleContext<AntlrSQLParser::ExpressionContext>(0);
}

AntlrSQLParser::ParenthesizedExpressionContext::ParenthesizedExpressionContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::ParenthesizedExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParenthesizedExpression(this);
}
void AntlrSQLParser::ParenthesizedExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParenthesizedExpression(this);
}
//----------------- StarContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::StarContext::ASTERISK() {
  return getToken(AntlrSQLParser::ASTERISK, 0);
}

AntlrSQLParser::QualifiedNameContext* AntlrSQLParser::StarContext::qualifiedName() {
  return getRuleContext<AntlrSQLParser::QualifiedNameContext>(0);
}

AntlrSQLParser::StarContext::StarContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::StarContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStar(this);
}
void AntlrSQLParser::StarContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStar(this);
}
//----------------- SubqueryExpressionContext ------------------------------------------------------------------

AntlrSQLParser::QueryContext* AntlrSQLParser::SubqueryExpressionContext::query() {
  return getRuleContext<AntlrSQLParser::QueryContext>(0);
}

AntlrSQLParser::SubqueryExpressionContext::SubqueryExpressionContext(PrimaryExpressionContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::SubqueryExpressionContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSubqueryExpression(this);
}
void AntlrSQLParser::SubqueryExpressionContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSubqueryExpression(this);
}

AntlrSQLParser::PrimaryExpressionContext* AntlrSQLParser::primaryExpression() {
   return primaryExpression(0);
}

AntlrSQLParser::PrimaryExpressionContext* AntlrSQLParser::primaryExpression(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  AntlrSQLParser::PrimaryExpressionContext *_localctx = _tracker.createInstance<PrimaryExpressionContext>(_ctx, parentState);
  AntlrSQLParser::PrimaryExpressionContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 122;
  enterRecursionRule(_localctx, 122, AntlrSQLParser::RulePrimaryExpression, precedence);

    size_t _la = 0;

  auto onExit = finally([=] {
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(760);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 82, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<StarContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(735);
      match(AntlrSQLParser::ASTERISK);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<StarContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(736);
      qualifiedName();
      setState(737);
      match(AntlrSQLParser::T__4);
      setState(738);
      match(AntlrSQLParser::ASTERISK);
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<SubqueryExpressionContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(740);
      match(AntlrSQLParser::T__2);
      setState(741);
      query();
      setState(742);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<RowConstructorContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(744);
      match(AntlrSQLParser::T__2);
      setState(745);
      namedExpression();
      setState(748); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(746);
        match(AntlrSQLParser::T__1);
        setState(747);
        namedExpression();
        setState(750); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == AntlrSQLParser::T__1);
      setState(752);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<ParenthesizedExpressionContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(754);
      match(AntlrSQLParser::T__2);
      setState(755);
      expression();
      setState(756);
      match(AntlrSQLParser::T__3);
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<ConstantDefaultContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(758);
      constant();
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<ColumnReferenceContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(759);
      identifier();
      break;
    }

    }
    _ctx->stop = _input->LT(-1);
    setState(767);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 83, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        auto newContext = _tracker.createInstance<DereferenceContext>(_tracker.createInstance<PrimaryExpressionContext>(parentContext, parentState));
        _localctx = newContext;
        newContext->base = previousContext;
        pushNewRecursionContext(newContext, startState, RulePrimaryExpression);
        setState(762);

        if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
        setState(763);
        match(AntlrSQLParser::T__4);
        setState(764);
        dynamic_cast<DereferenceContext *>(_localctx)->fieldName = identifier(); 
      }
      setState(769);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 83, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- QualifiedNameContext ------------------------------------------------------------------

AntlrSQLParser::QualifiedNameContext::QualifiedNameContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<AntlrSQLParser::IdentifierContext *> AntlrSQLParser::QualifiedNameContext::identifier() {
  return getRuleContexts<AntlrSQLParser::IdentifierContext>();
}

AntlrSQLParser::IdentifierContext* AntlrSQLParser::QualifiedNameContext::identifier(size_t i) {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(i);
}


size_t AntlrSQLParser::QualifiedNameContext::getRuleIndex() const {
  return AntlrSQLParser::RuleQualifiedName;
}

void AntlrSQLParser::QualifiedNameContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterQualifiedName(this);
}

void AntlrSQLParser::QualifiedNameContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitQualifiedName(this);
}

AntlrSQLParser::QualifiedNameContext* AntlrSQLParser::qualifiedName() {
  QualifiedNameContext *_localctx = _tracker.createInstance<QualifiedNameContext>(_ctx, getState());
  enterRule(_localctx, 124, AntlrSQLParser::RuleQualifiedName);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(770);
    identifier();
    setState(775);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 84, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        setState(771);
        match(AntlrSQLParser::T__4);
        setState(772);
        identifier(); 
      }
      setState(777);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 84, _ctx);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- NumberContext ------------------------------------------------------------------

AntlrSQLParser::NumberContext::NumberContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::NumberContext::getRuleIndex() const {
  return AntlrSQLParser::RuleNumber;
}

void AntlrSQLParser::NumberContext::copyFrom(NumberContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- IntegerLiteralContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::IntegerLiteralContext::INTEGER_VALUE() {
  return getToken(AntlrSQLParser::INTEGER_VALUE, 0);
}

tree::TerminalNode* AntlrSQLParser::IntegerLiteralContext::MINUS() {
  return getToken(AntlrSQLParser::MINUS, 0);
}

AntlrSQLParser::IntegerLiteralContext::IntegerLiteralContext(NumberContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::IntegerLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIntegerLiteral(this);
}
void AntlrSQLParser::IntegerLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIntegerLiteral(this);
}
//----------------- FloatLiteralContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::FloatLiteralContext::FLOAT_LITERAL() {
  return getToken(AntlrSQLParser::FLOAT_LITERAL, 0);
}

tree::TerminalNode* AntlrSQLParser::FloatLiteralContext::MINUS() {
  return getToken(AntlrSQLParser::MINUS, 0);
}

AntlrSQLParser::FloatLiteralContext::FloatLiteralContext(NumberContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::FloatLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFloatLiteral(this);
}
void AntlrSQLParser::FloatLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFloatLiteral(this);
}
AntlrSQLParser::NumberContext* AntlrSQLParser::number() {
  NumberContext *_localctx = _tracker.createInstance<NumberContext>(_ctx, getState());
  enterRule(_localctx, 126, AntlrSQLParser::RuleNumber);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    setState(786);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 87, _ctx)) {
    case 1: {
      _localctx = dynamic_cast<NumberContext *>(_tracker.createInstance<AntlrSQLParser::IntegerLiteralContext>(_localctx));
      enterOuterAlt(_localctx, 1);
      setState(779);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::MINUS) {
        setState(778);
        match(AntlrSQLParser::MINUS);
      }
      setState(781);
      match(AntlrSQLParser::INTEGER_VALUE);
      break;
    }

    case 2: {
      _localctx = dynamic_cast<NumberContext *>(_tracker.createInstance<AntlrSQLParser::FloatLiteralContext>(_localctx));
      enterOuterAlt(_localctx, 2);
      setState(783);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == AntlrSQLParser::MINUS) {
        setState(782);
        match(AntlrSQLParser::MINUS);
      }
      setState(785);
      match(AntlrSQLParser::FLOAT_LITERAL);
      break;
    }

    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ConstantContext ------------------------------------------------------------------

AntlrSQLParser::ConstantContext::ConstantContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t AntlrSQLParser::ConstantContext::getRuleIndex() const {
  return AntlrSQLParser::RuleConstant;
}

void AntlrSQLParser::ConstantContext::copyFrom(ConstantContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- NullLiteralContext ------------------------------------------------------------------

tree::TerminalNode* AntlrSQLParser::NullLiteralContext::NULLTOKEN() {
  return getToken(AntlrSQLParser::NULLTOKEN, 0);
}

AntlrSQLParser::NullLiteralContext::NullLiteralContext(ConstantContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::NullLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNullLiteral(this);
}
void AntlrSQLParser::NullLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNullLiteral(this);
}
//----------------- StringLiteralContext ------------------------------------------------------------------

std::vector<tree::TerminalNode *> AntlrSQLParser::StringLiteralContext::STRING() {
  return getTokens(AntlrSQLParser::STRING);
}

tree::TerminalNode* AntlrSQLParser::StringLiteralContext::STRING(size_t i) {
  return getToken(AntlrSQLParser::STRING, i);
}

AntlrSQLParser::StringLiteralContext::StringLiteralContext(ConstantContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::StringLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStringLiteral(this);
}
void AntlrSQLParser::StringLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStringLiteral(this);
}
//----------------- TypeConstructorContext ------------------------------------------------------------------

AntlrSQLParser::IdentifierContext* AntlrSQLParser::TypeConstructorContext::identifier() {
  return getRuleContext<AntlrSQLParser::IdentifierContext>(0);
}

tree::TerminalNode* AntlrSQLParser::TypeConstructorContext::STRING() {
  return getToken(AntlrSQLParser::STRING, 0);
}

AntlrSQLParser::TypeConstructorContext::TypeConstructorContext(ConstantContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::TypeConstructorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTypeConstructor(this);
}
void AntlrSQLParser::TypeConstructorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTypeConstructor(this);
}
//----------------- NumericLiteralContext ------------------------------------------------------------------

AntlrSQLParser::NumberContext* AntlrSQLParser::NumericLiteralContext::number() {
  return getRuleContext<AntlrSQLParser::NumberContext>(0);
}

AntlrSQLParser::NumericLiteralContext::NumericLiteralContext(ConstantContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::NumericLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterNumericLiteral(this);
}
void AntlrSQLParser::NumericLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitNumericLiteral(this);
}
//----------------- BooleanLiteralContext ------------------------------------------------------------------

AntlrSQLParser::BooleanValueContext* AntlrSQLParser::BooleanLiteralContext::booleanValue() {
  return getRuleContext<AntlrSQLParser::BooleanValueContext>(0);
}

AntlrSQLParser::BooleanLiteralContext::BooleanLiteralContext(ConstantContext *ctx) { copyFrom(ctx); }

void AntlrSQLParser::BooleanLiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBooleanLiteral(this);
}
void AntlrSQLParser::BooleanLiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBooleanLiteral(this);
}
AntlrSQLParser::ConstantContext* AntlrSQLParser::constant() {
  ConstantContext *_localctx = _tracker.createInstance<ConstantContext>(_ctx, getState());
  enterRule(_localctx, 128, AntlrSQLParser::RuleConstant);

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    size_t alt;
    setState(799);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case AntlrSQLParser::NULLTOKEN: {
        _localctx = dynamic_cast<ConstantContext *>(_tracker.createInstance<AntlrSQLParser::NullLiteralContext>(_localctx));
        enterOuterAlt(_localctx, 1);
        setState(788);
        match(AntlrSQLParser::NULLTOKEN);
        break;
      }

      case AntlrSQLParser::BACKQUOTED_IDENTIFIER:
      case AntlrSQLParser::IDENTIFIER: {
        _localctx = dynamic_cast<ConstantContext *>(_tracker.createInstance<AntlrSQLParser::TypeConstructorContext>(_localctx));
        enterOuterAlt(_localctx, 2);
        setState(789);
        identifier();
        setState(790);
        match(AntlrSQLParser::STRING);
        break;
      }

      case AntlrSQLParser::MINUS:
      case AntlrSQLParser::INTEGER_VALUE:
      case AntlrSQLParser::FLOAT_LITERAL: {
        _localctx = dynamic_cast<ConstantContext *>(_tracker.createInstance<AntlrSQLParser::NumericLiteralContext>(_localctx));
        enterOuterAlt(_localctx, 3);
        setState(792);
        number();
        break;
      }

      case AntlrSQLParser::FALSE:
      case AntlrSQLParser::TRUE: {
        _localctx = dynamic_cast<ConstantContext *>(_tracker.createInstance<AntlrSQLParser::BooleanLiteralContext>(_localctx));
        enterOuterAlt(_localctx, 4);
        setState(793);
        booleanValue();
        break;
      }

      case AntlrSQLParser::STRING: {
        _localctx = dynamic_cast<ConstantContext *>(_tracker.createInstance<AntlrSQLParser::StringLiteralContext>(_localctx));
        enterOuterAlt(_localctx, 5);
        setState(795); 
        _errHandler->sync(this);
        alt = 1;
        do {
          switch (alt) {
            case 1: {
                  setState(794);
                  match(AntlrSQLParser::STRING);
                  break;
                }

          default:
            throw NoViableAltException(this);
          }
          setState(797); 
          _errHandler->sync(this);
          alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 88, _ctx);
        } while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BooleanValueContext ------------------------------------------------------------------

AntlrSQLParser::BooleanValueContext::BooleanValueContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* AntlrSQLParser::BooleanValueContext::TRUE() {
  return getToken(AntlrSQLParser::TRUE, 0);
}

tree::TerminalNode* AntlrSQLParser::BooleanValueContext::FALSE() {
  return getToken(AntlrSQLParser::FALSE, 0);
}


size_t AntlrSQLParser::BooleanValueContext::getRuleIndex() const {
  return AntlrSQLParser::RuleBooleanValue;
}

void AntlrSQLParser::BooleanValueContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBooleanValue(this);
}

void AntlrSQLParser::BooleanValueContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<AntlrSQLListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBooleanValue(this);
}

AntlrSQLParser::BooleanValueContext* AntlrSQLParser::booleanValue() {
  BooleanValueContext *_localctx = _tracker.createInstance<BooleanValueContext>(_ctx, getState());
  enterRule(_localctx, 130, AntlrSQLParser::RuleBooleanValue);
  size_t _la = 0;

  auto onExit = finally([=] {
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(801);
    _la = _input->LA(1);
    if (!(_la == AntlrSQLParser::FALSE

    || _la == AntlrSQLParser::TRUE)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool AntlrSQLParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 4: return queryTermSempred(dynamic_cast<QueryTermContext *>(context), predicateIndex);
    case 32: return booleanExpressionSempred(dynamic_cast<BooleanExpressionContext *>(context), predicateIndex);
    case 57: return valueExpressionSempred(dynamic_cast<ValueExpressionContext *>(context), predicateIndex);
    case 61: return primaryExpressionSempred(dynamic_cast<PrimaryExpressionContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool AntlrSQLParser::queryTermSempred(QueryTermContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool AntlrSQLParser::booleanExpressionSempred(BooleanExpressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 1: return precpred(_ctx, 2);
    case 2: return precpred(_ctx, 1);

  default:
    break;
  }
  return true;
}

bool AntlrSQLParser::valueExpressionSempred(ValueExpressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 3: return precpred(_ctx, 7);
    case 4: return precpred(_ctx, 6);
    case 5: return precpred(_ctx, 5);
    case 6: return precpred(_ctx, 4);
    case 7: return precpred(_ctx, 3);
    case 8: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool AntlrSQLParser::primaryExpressionSempred(PrimaryExpressionContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 9: return precpred(_ctx, 6);

  default:
    break;
  }
  return true;
}

// Static vars and initialization.
std::vector<dfa::DFA> AntlrSQLParser::_decisionToDFA;
atn::PredictionContextCache AntlrSQLParser::_sharedContextCache;

// We own the ATN which in turn owns the ATN states.
atn::ATN AntlrSQLParser::_atn;
std::vector<uint16_t> AntlrSQLParser::_serializedATN;

std::vector<std::string> AntlrSQLParser::_ruleNames = {
  "singleStatement", "statement", "query", "queryOrganization", "queryTerm", 
  "queryPrimary", "querySpecification", "fromClause", "relation", "joinRelation", 
  "joinType", "joinCriteria", "relationPrimary", "functionTable", "fromStatement", 
  "fromStatementBody", "selectClause", "whereClause", "havingClause", "inlineTable", 
  "tableAlias", "multipartIdentifier", "namedExpression", "identifier", 
  "strictIdentifier", "quotedIdentifier", "identifierList", "identifierSeq", 
  "errorCapturingIdentifier", "errorCapturingIdentifierExtra", "namedExpressionSeq", 
  "expression", "booleanExpression", "windowedAggregationClause", "aggregationClause", 
  "groupingSet", "windowClause", "watermarkClause", "watermarkParameters", 
  "windowSpec", "timeWindow", "countWindow", "conditionWindow", "conditionParameter", 
  "thresholdMinSizeParameter", "sizeParameter", "advancebyParameter", "timeUnit", 
  "timestampParameter", "functionName", "sinkClause", "sink", "nullNotnull", 
  "streamName", "fileFormat", "sortItem", "predicate", "valueExpression", 
  "comparisonOperator", "hint", "hintStatement", "primaryExpression", "qualifiedName", 
  "number", "constant", "booleanValue"
};

std::vector<std::string> AntlrSQLParser::_literalNames = {
  "", "';'", "','", "'('", "')'", "'.'", "'/*+'", "'*/'", "", "", "", "'ANY'", 
  "", "", "'AT'", "", "", "'COMMENT'", "'CUBE'", "'DELETE'", "", "'DISTINCT'", 
  "'DIV'", "'DROP'", "'ELSE'", "'END'", "'ESCAPE'", "'EXISTS'", "'FALSE'", 
  "'FIRST'", "'FOR'", "", "'FULL'", "", "'GROUPING'", "", "'IF'", "", "", 
  "", "", "", "", "'LAST'", "'LEFT'", "'LIKE'", "", "'LIST'", "", "'NATURAL'", 
  "", "'NULL'", "'NULLS'", "'OF'", "", "", "", "'QUERY'", "'RECOVER'", "'RIGHT'", 
  "", "'ROLLUP'", "", "'SETS'", "'SOME'", "'START'", "'TABLE'", "'TO'", 
  "'TRUE'", "'TYPE'", "", "'UNKNOWN'", "'USE'", "'USING'", "'VALUES'", "'WHEN'", 
  "", "", "'WITH'", "", "", "", "", "", "", "", "", "", "", "", "", "", 
  "", "", "", "", "", "", "", "'CSV_FORMAT'", "'AT_MOST_ONCE'", "'AT_LEAST_ONCE'", 
  "", "", "'<=>'", "'<>'", "'!='", "'<'", "", "'>'", "", "'+'", "'-'", "'*'", 
  "'/'", "'%'", "'~'", "'&'", "'|'", "'||'", "'^'"
};

std::vector<std::string> AntlrSQLParser::_symbolicNames = {
  "", "", "", "", "", "", "", "", "BACKQUOTED_IDENTIFIER", "ALL", "AND", 
  "ANY", "AS", "ASC", "AT", "BETWEEN", "BY", "COMMENT", "CUBE", "DELETE", 
  "DESC", "DISTINCT", "DIV", "DROP", "ELSE", "END", "ESCAPE", "EXISTS", 
  "FALSE", "FIRST", "FOR", "FROM", "FULL", "GROUP", "GROUPING", "HAVING", 
  "IF", "IN", "INNER", "INSERT", "INTO", "IS", "JOIN", "LAST", "LEFT", "LIKE", 
  "LIMIT", "LIST", "MERGE", "NATURAL", "NOT", "NULLTOKEN", "NULLS", "OF", 
  "ON", "OR", "ORDER", "QUERY", "RECOVER", "RIGHT", "RLIKE", "ROLLUP", "SELECT", 
  "SETS", "SOME", "START", "TABLE", "TO", "TRUE", "TYPE", "UNION", "UNKNOWN", 
  "USE", "USING", "VALUES", "WHEN", "WHERE", "WINDOW", "WITH", "TUMBLING", 
  "SLIDING", "THRESHOLD", "SIZE", "ADVANCE", "MS", "SEC", "MINUTE", "HOUR", 
  "DAY", "MIN", "MAX", "AVG", "SUM", "SORT", "COUNT", "MEDIAN", "WATERMARK", 
  "OFFSET", "LOCALHOST", "CSV_FORMAT", "AT_MOST_ONCE", "AT_LEAST_ONCE", 
  "BOOLEAN_VALUE", "EQ", "NSEQ", "NEQ", "NEQJ", "LT", "LTE", "GT", "GTE", 
  "PLUS", "MINUS", "ASTERISK", "SLASH", "PERCENT", "TILDE", "AMPERSAND", 
  "PIPE", "CONCAT_PIPE", "HAT", "STRING", "INTEGER_VALUE", "FLOAT_LITERAL", 
  "IDENTIFIER", "WS", "UNRECOGNIZED", "SIMPLE_COMMENT", "BRACKETED_COMMENT"
};

dfa::Vocabulary AntlrSQLParser::_vocabulary(_literalNames, _symbolicNames);

std::vector<std::string> AntlrSQLParser::_tokenNames;

AntlrSQLParser::Initializer::Initializer() {
	for (size_t i = 0; i < _symbolicNames.size(); ++i) {
		std::string name = _vocabulary.getLiteralName(i);
		if (name.empty()) {
			name = _vocabulary.getSymbolicName(i);
		}

		if (name.empty()) {
			_tokenNames.push_back("<INVALID>");
		} else {
      _tokenNames.push_back(name);
    }
	}

  _serializedATN = {
    0x3, 0x608b, 0xa72a, 0x8133, 0xb9ed, 0x417c, 0x3be7, 0x7786, 0x5964, 
    0x3, 0x82, 0x326, 0x4, 0x2, 0x9, 0x2, 0x4, 0x3, 0x9, 0x3, 0x4, 0x4, 
    0x9, 0x4, 0x4, 0x5, 0x9, 0x5, 0x4, 0x6, 0x9, 0x6, 0x4, 0x7, 0x9, 0x7, 
    0x4, 0x8, 0x9, 0x8, 0x4, 0x9, 0x9, 0x9, 0x4, 0xa, 0x9, 0xa, 0x4, 0xb, 
    0x9, 0xb, 0x4, 0xc, 0x9, 0xc, 0x4, 0xd, 0x9, 0xd, 0x4, 0xe, 0x9, 0xe, 
    0x4, 0xf, 0x9, 0xf, 0x4, 0x10, 0x9, 0x10, 0x4, 0x11, 0x9, 0x11, 0x4, 
    0x12, 0x9, 0x12, 0x4, 0x13, 0x9, 0x13, 0x4, 0x14, 0x9, 0x14, 0x4, 0x15, 
    0x9, 0x15, 0x4, 0x16, 0x9, 0x16, 0x4, 0x17, 0x9, 0x17, 0x4, 0x18, 0x9, 
    0x18, 0x4, 0x19, 0x9, 0x19, 0x4, 0x1a, 0x9, 0x1a, 0x4, 0x1b, 0x9, 0x1b, 
    0x4, 0x1c, 0x9, 0x1c, 0x4, 0x1d, 0x9, 0x1d, 0x4, 0x1e, 0x9, 0x1e, 0x4, 
    0x1f, 0x9, 0x1f, 0x4, 0x20, 0x9, 0x20, 0x4, 0x21, 0x9, 0x21, 0x4, 0x22, 
    0x9, 0x22, 0x4, 0x23, 0x9, 0x23, 0x4, 0x24, 0x9, 0x24, 0x4, 0x25, 0x9, 
    0x25, 0x4, 0x26, 0x9, 0x26, 0x4, 0x27, 0x9, 0x27, 0x4, 0x28, 0x9, 0x28, 
    0x4, 0x29, 0x9, 0x29, 0x4, 0x2a, 0x9, 0x2a, 0x4, 0x2b, 0x9, 0x2b, 0x4, 
    0x2c, 0x9, 0x2c, 0x4, 0x2d, 0x9, 0x2d, 0x4, 0x2e, 0x9, 0x2e, 0x4, 0x2f, 
    0x9, 0x2f, 0x4, 0x30, 0x9, 0x30, 0x4, 0x31, 0x9, 0x31, 0x4, 0x32, 0x9, 
    0x32, 0x4, 0x33, 0x9, 0x33, 0x4, 0x34, 0x9, 0x34, 0x4, 0x35, 0x9, 0x35, 
    0x4, 0x36, 0x9, 0x36, 0x4, 0x37, 0x9, 0x37, 0x4, 0x38, 0x9, 0x38, 0x4, 
    0x39, 0x9, 0x39, 0x4, 0x3a, 0x9, 0x3a, 0x4, 0x3b, 0x9, 0x3b, 0x4, 0x3c, 
    0x9, 0x3c, 0x4, 0x3d, 0x9, 0x3d, 0x4, 0x3e, 0x9, 0x3e, 0x4, 0x3f, 0x9, 
    0x3f, 0x4, 0x40, 0x9, 0x40, 0x4, 0x41, 0x9, 0x41, 0x4, 0x42, 0x9, 0x42, 
    0x4, 0x43, 0x9, 0x43, 0x3, 0x2, 0x3, 0x2, 0x7, 0x2, 0x89, 0xa, 0x2, 
    0xc, 0x2, 0xe, 0x2, 0x8c, 0xb, 0x2, 0x3, 0x2, 0x3, 0x2, 0x3, 0x3, 0x3, 
    0x3, 0x3, 0x4, 0x3, 0x4, 0x3, 0x4, 0x3, 0x5, 0x3, 0x5, 0x3, 0x5, 0x3, 
    0x5, 0x3, 0x5, 0x7, 0x5, 0x9a, 0xa, 0x5, 0xc, 0x5, 0xe, 0x5, 0x9d, 0xb, 
    0x5, 0x5, 0x5, 0x9f, 0xa, 0x5, 0x3, 0x5, 0x3, 0x5, 0x3, 0x5, 0x5, 0x5, 
    0xa4, 0xa, 0x5, 0x5, 0x5, 0xa6, 0xa, 0x5, 0x3, 0x5, 0x3, 0x5, 0x5, 0x5, 
    0xaa, 0xa, 0x5, 0x3, 0x6, 0x3, 0x6, 0x3, 0x6, 0x3, 0x6, 0x3, 0x6, 0x3, 
    0x6, 0x7, 0x6, 0xb2, 0xa, 0x6, 0xc, 0x6, 0xe, 0x6, 0xb5, 0xb, 0x6, 0x3, 
    0x7, 0x3, 0x7, 0x3, 0x7, 0x3, 0x7, 0x3, 0x7, 0x3, 0x7, 0x3, 0x7, 0x3, 
    0x7, 0x3, 0x7, 0x5, 0x7, 0xc0, 0xa, 0x7, 0x3, 0x8, 0x3, 0x8, 0x3, 0x8, 
    0x5, 0x8, 0xc5, 0xa, 0x8, 0x3, 0x8, 0x5, 0x8, 0xc8, 0xa, 0x8, 0x3, 0x8, 
    0x5, 0x8, 0xcb, 0xa, 0x8, 0x3, 0x8, 0x5, 0x8, 0xce, 0xa, 0x8, 0x3, 0x9, 
    0x3, 0x9, 0x3, 0x9, 0x3, 0x9, 0x7, 0x9, 0xd4, 0xa, 0x9, 0xc, 0x9, 0xe, 
    0x9, 0xd7, 0xb, 0x9, 0x3, 0xa, 0x3, 0xa, 0x7, 0xa, 0xdb, 0xa, 0xa, 0xc, 
    0xa, 0xe, 0xa, 0xde, 0xb, 0xa, 0x3, 0xb, 0x3, 0xb, 0x3, 0xb, 0x3, 0xb, 
    0x5, 0xb, 0xe4, 0xa, 0xb, 0x3, 0xb, 0x3, 0xb, 0x3, 0xb, 0x3, 0xb, 0x3, 
    0xb, 0x3, 0xb, 0x3, 0xb, 0x3, 0xb, 0x5, 0xb, 0xee, 0xa, 0xb, 0x3, 0xc, 
    0x5, 0xc, 0xf1, 0xa, 0xc, 0x3, 0xd, 0x3, 0xd, 0x3, 0xd, 0x3, 0xe, 0x3, 
    0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 
    0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x3, 0xe, 0x5, 
    0xe, 0x105, 0xa, 0xe, 0x3, 0xf, 0x3, 0xf, 0x3, 0xf, 0x3, 0xf, 0x3, 0xf, 
    0x7, 0xf, 0x10c, 0xa, 0xf, 0xc, 0xf, 0xe, 0xf, 0x10f, 0xb, 0xf, 0x5, 
    0xf, 0x111, 0xa, 0xf, 0x3, 0xf, 0x3, 0xf, 0x3, 0xf, 0x3, 0x10, 0x3, 
    0x10, 0x6, 0x10, 0x118, 0xa, 0x10, 0xd, 0x10, 0xe, 0x10, 0x119, 0x3, 
    0x11, 0x3, 0x11, 0x5, 0x11, 0x11e, 0xa, 0x11, 0x3, 0x11, 0x5, 0x11, 
    0x121, 0xa, 0x11, 0x3, 0x12, 0x3, 0x12, 0x7, 0x12, 0x125, 0xa, 0x12, 
    0xc, 0x12, 0xe, 0x12, 0x128, 0xb, 0x12, 0x3, 0x12, 0x3, 0x12, 0x3, 0x13, 
    0x3, 0x13, 0x3, 0x13, 0x3, 0x14, 0x3, 0x14, 0x3, 0x14, 0x3, 0x15, 0x3, 
    0x15, 0x3, 0x15, 0x3, 0x15, 0x7, 0x15, 0x136, 0xa, 0x15, 0xc, 0x15, 
    0xe, 0x15, 0x139, 0xb, 0x15, 0x3, 0x15, 0x3, 0x15, 0x3, 0x16, 0x5, 0x16, 
    0x13e, 0xa, 0x16, 0x3, 0x16, 0x3, 0x16, 0x5, 0x16, 0x142, 0xa, 0x16, 
    0x5, 0x16, 0x144, 0xa, 0x16, 0x3, 0x17, 0x3, 0x17, 0x3, 0x17, 0x7, 0x17, 
    0x149, 0xa, 0x17, 0xc, 0x17, 0xe, 0x17, 0x14c, 0xb, 0x17, 0x3, 0x18, 
    0x3, 0x18, 0x3, 0x18, 0x3, 0x18, 0x3, 0x18, 0x5, 0x18, 0x153, 0xa, 0x18, 
    0x3, 0x19, 0x3, 0x19, 0x3, 0x1a, 0x3, 0x1a, 0x5, 0x1a, 0x159, 0xa, 0x1a, 
    0x3, 0x1b, 0x3, 0x1b, 0x3, 0x1c, 0x3, 0x1c, 0x3, 0x1c, 0x3, 0x1c, 0x3, 
    0x1d, 0x3, 0x1d, 0x3, 0x1d, 0x7, 0x1d, 0x164, 0xa, 0x1d, 0xc, 0x1d, 
    0xe, 0x1d, 0x167, 0xb, 0x1d, 0x3, 0x1e, 0x3, 0x1e, 0x3, 0x1e, 0x3, 0x1f, 
    0x3, 0x1f, 0x6, 0x1f, 0x16e, 0xa, 0x1f, 0xd, 0x1f, 0xe, 0x1f, 0x16f, 
    0x3, 0x1f, 0x5, 0x1f, 0x173, 0xa, 0x1f, 0x3, 0x20, 0x3, 0x20, 0x3, 0x20, 
    0x7, 0x20, 0x178, 0xa, 0x20, 0xc, 0x20, 0xe, 0x20, 0x17b, 0xb, 0x20, 
    0x3, 0x21, 0x3, 0x21, 0x3, 0x21, 0x5, 0x21, 0x180, 0xa, 0x21, 0x3, 0x22, 
    0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 
    0x22, 0x3, 0x22, 0x3, 0x22, 0x5, 0x22, 0x18c, 0xa, 0x22, 0x5, 0x22, 
    0x18e, 0xa, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 0x3, 0x22, 
    0x3, 0x22, 0x7, 0x22, 0x196, 0xa, 0x22, 0xc, 0x22, 0xe, 0x22, 0x199, 
    0xb, 0x22, 0x3, 0x23, 0x5, 0x23, 0x19c, 0xa, 0x23, 0x3, 0x23, 0x3, 0x23, 
    0x5, 0x23, 0x1a0, 0xa, 0x23, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 
    0x3, 0x24, 0x7, 0x24, 0x1a7, 0xa, 0x24, 0xc, 0x24, 0xe, 0x24, 0x1aa, 
    0xb, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 
    0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x7, 0x24, 0x1b6, 
    0xa, 0x24, 0xc, 0x24, 0xe, 0x24, 0x1b9, 0xb, 0x24, 0x3, 0x24, 0x3, 0x24, 
    0x5, 0x24, 0x1bd, 0xa, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 
    0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x3, 0x24, 0x7, 0x24, 0x1c7, 0xa, 0x24, 
    0xc, 0x24, 0xe, 0x24, 0x1ca, 0xb, 0x24, 0x3, 0x24, 0x3, 0x24, 0x5, 0x24, 
    0x1ce, 0xa, 0x24, 0x3, 0x25, 0x3, 0x25, 0x3, 0x25, 0x3, 0x25, 0x7, 0x25, 
    0x1d4, 0xa, 0x25, 0xc, 0x25, 0xe, 0x25, 0x1d7, 0xb, 0x25, 0x5, 0x25, 
    0x1d9, 0xa, 0x25, 0x3, 0x25, 0x3, 0x25, 0x5, 0x25, 0x1dd, 0xa, 0x25, 
    0x3, 0x26, 0x3, 0x26, 0x3, 0x26, 0x3, 0x27, 0x3, 0x27, 0x3, 0x27, 0x3, 
    0x27, 0x3, 0x27, 0x3, 0x28, 0x3, 0x28, 0x3, 0x28, 0x3, 0x28, 0x3, 0x28, 
    0x3, 0x29, 0x3, 0x29, 0x3, 0x29, 0x5, 0x29, 0x1ef, 0xa, 0x29, 0x3, 0x2a, 
    0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x5, 0x2a, 0x1f6, 0xa, 0x2a, 
    0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x3, 
    0x2a, 0x3, 0x2a, 0x5, 0x2a, 0x200, 0xa, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 
    0x3, 0x2a, 0x3, 0x2a, 0x3, 0x2a, 0x5, 0x2a, 0x207, 0xa, 0x2a, 0x3, 0x2b, 
    0x3, 0x2b, 0x3, 0x2b, 0x3, 0x2b, 0x3, 0x2b, 0x3, 0x2c, 0x3, 0x2c, 0x3, 
    0x2c, 0x3, 0x2c, 0x3, 0x2c, 0x5, 0x2c, 0x213, 0xa, 0x2c, 0x3, 0x2c, 
    0x3, 0x2c, 0x3, 0x2d, 0x3, 0x2d, 0x3, 0x2e, 0x3, 0x2e, 0x3, 0x2f, 0x3, 
    0x2f, 0x3, 0x2f, 0x3, 0x2f, 0x3, 0x30, 0x3, 0x30, 0x3, 0x30, 0x3, 0x30, 
    0x3, 0x30, 0x3, 0x31, 0x3, 0x31, 0x3, 0x32, 0x3, 0x32, 0x3, 0x33, 0x3, 
    0x33, 0x3, 0x34, 0x3, 0x34, 0x3, 0x34, 0x3, 0x34, 0x7, 0x34, 0x22e, 
    0xa, 0x34, 0xc, 0x34, 0xe, 0x34, 0x231, 0xb, 0x34, 0x3, 0x35, 0x3, 0x35, 
    0x3, 0x36, 0x5, 0x36, 0x236, 0xa, 0x36, 0x3, 0x36, 0x3, 0x36, 0x3, 0x37, 
    0x3, 0x37, 0x3, 0x38, 0x3, 0x38, 0x3, 0x39, 0x3, 0x39, 0x5, 0x39, 0x240, 
    0xa, 0x39, 0x3, 0x39, 0x3, 0x39, 0x5, 0x39, 0x244, 0xa, 0x39, 0x3, 0x3a, 
    0x5, 0x3a, 0x247, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 0x24f, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x7, 0x3a, 0x256, 0xa, 0x3a, 0xc, 0x3a, 
    0xe, 0x3a, 0x259, 0xb, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 
    0x25e, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x5, 0x3a, 0x266, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x5, 0x3a, 0x26b, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x7, 0x3a, 0x275, 0xa, 0x3a, 
    0xc, 0x3a, 0xe, 0x3a, 0x278, 0xb, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 
    0x27c, 0xa, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 0x27f, 0xa, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 0x285, 0xa, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 0x28b, 0xa, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x3, 0x3a, 0x5, 0x3a, 0x290, 0xa, 0x3a, 0x3, 0x3a, 0x3, 0x3a, 
    0x3, 0x3a, 0x5, 0x3a, 0x295, 0xa, 0x3a, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 
    0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x7, 0x3b, 0x29d, 0xa, 0x3b, 0xc, 0x3b, 
    0xe, 0x3b, 0x2a0, 0xb, 0x3b, 0x5, 0x3b, 0x2a2, 0xa, 0x3b, 0x3, 0x3b, 
    0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x5, 0x3b, 0x2a9, 0xa, 0x3b, 
    0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 
    0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 
    0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x3, 0x3b, 0x7, 
    0x3b, 0x2be, 0xa, 0x3b, 0xc, 0x3b, 0xe, 0x3b, 0x2c1, 0xb, 0x3b, 0x3, 
    0x3c, 0x3, 0x3c, 0x3, 0x3d, 0x3, 0x3d, 0x3, 0x3d, 0x5, 0x3d, 0x2c8, 
    0xa, 0x3d, 0x3, 0x3d, 0x7, 0x3d, 0x2cb, 0xa, 0x3d, 0xc, 0x3d, 0xe, 0x3d, 
    0x2ce, 0xb, 0x3d, 0x3, 0x3d, 0x3, 0x3d, 0x3, 0x3e, 0x3, 0x3e, 0x3, 0x3e, 
    0x3, 0x3e, 0x3, 0x3e, 0x3, 0x3e, 0x7, 0x3e, 0x2d8, 0xa, 0x3e, 0xc, 0x3e, 
    0xe, 0x3e, 0x2db, 0xb, 0x3e, 0x3, 0x3e, 0x3, 0x3e, 0x5, 0x3e, 0x2df, 
    0xa, 0x3e, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 
    0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 
    0x3, 0x3f, 0x3, 0x3f, 0x6, 0x3f, 0x2ef, 0xa, 0x3f, 0xd, 0x3f, 0xe, 0x3f, 
    0x2f0, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 
    0x3, 0x3f, 0x3, 0x3f, 0x5, 0x3f, 0x2fb, 0xa, 0x3f, 0x3, 0x3f, 0x3, 0x3f, 
    0x3, 0x3f, 0x7, 0x3f, 0x300, 0xa, 0x3f, 0xc, 0x3f, 0xe, 0x3f, 0x303, 
    0xb, 0x3f, 0x3, 0x40, 0x3, 0x40, 0x3, 0x40, 0x7, 0x40, 0x308, 0xa, 0x40, 
    0xc, 0x40, 0xe, 0x40, 0x30b, 0xb, 0x40, 0x3, 0x41, 0x5, 0x41, 0x30e, 
    0xa, 0x41, 0x3, 0x41, 0x3, 0x41, 0x5, 0x41, 0x312, 0xa, 0x41, 0x3, 0x41, 
    0x5, 0x41, 0x315, 0xa, 0x41, 0x3, 0x42, 0x3, 0x42, 0x3, 0x42, 0x3, 0x42, 
    0x3, 0x42, 0x3, 0x42, 0x3, 0x42, 0x6, 0x42, 0x31e, 0xa, 0x42, 0xd, 0x42, 
    0xe, 0x42, 0x31f, 0x5, 0x42, 0x322, 0xa, 0x42, 0x3, 0x43, 0x3, 0x43, 
    0x3, 0x43, 0x2, 0x6, 0xa, 0x42, 0x74, 0x7c, 0x44, 0x2, 0x4, 0x6, 0x8, 
    0xa, 0xc, 0xe, 0x10, 0x12, 0x14, 0x16, 0x18, 0x1a, 0x1c, 0x1e, 0x20, 
    0x22, 0x24, 0x26, 0x28, 0x2a, 0x2c, 0x2e, 0x30, 0x32, 0x34, 0x36, 0x38, 
    0x3a, 0x3c, 0x3e, 0x40, 0x42, 0x44, 0x46, 0x48, 0x4a, 0x4c, 0x4e, 0x50, 
    0x52, 0x54, 0x56, 0x58, 0x5a, 0x5c, 0x5e, 0x60, 0x62, 0x64, 0x66, 0x68, 
    0x6a, 0x6c, 0x6e, 0x70, 0x72, 0x74, 0x76, 0x78, 0x7a, 0x7c, 0x7e, 0x80, 
    0x82, 0x84, 0x2, 0xd, 0x3, 0x2, 0x56, 0x5a, 0x4, 0x2, 0x5b, 0x61, 0x7e, 
    0x7e, 0x4, 0x2, 0xf, 0xf, 0x16, 0x16, 0x4, 0x2, 0x1f, 0x1f, 0x2d, 0x2d, 
    0x5, 0x2, 0xb, 0xb, 0xd, 0xd, 0x42, 0x42, 0x5, 0x2, 0x1e, 0x1e, 0x46, 
    0x46, 0x49, 0x49, 0x4, 0x2, 0x71, 0x72, 0x76, 0x76, 0x4, 0x2, 0x18, 
    0x18, 0x73, 0x75, 0x4, 0x2, 0x71, 0x72, 0x79, 0x79, 0x3, 0x2, 0x69, 
    0x70, 0x4, 0x2, 0x1e, 0x1e, 0x46, 0x46, 0x2, 0x35c, 0x2, 0x86, 0x3, 
    0x2, 0x2, 0x2, 0x4, 0x8f, 0x3, 0x2, 0x2, 0x2, 0x6, 0x91, 0x3, 0x2, 0x2, 
    0x2, 0x8, 0x9e, 0x3, 0x2, 0x2, 0x2, 0xa, 0xab, 0x3, 0x2, 0x2, 0x2, 0xc, 
    0xbf, 0x3, 0x2, 0x2, 0x2, 0xe, 0xc1, 0x3, 0x2, 0x2, 0x2, 0x10, 0xcf, 
    0x3, 0x2, 0x2, 0x2, 0x12, 0xd8, 0x3, 0x2, 0x2, 0x2, 0x14, 0xed, 0x3, 
    0x2, 0x2, 0x2, 0x16, 0xf0, 0x3, 0x2, 0x2, 0x2, 0x18, 0xf2, 0x3, 0x2, 
    0x2, 0x2, 0x1a, 0x104, 0x3, 0x2, 0x2, 0x2, 0x1c, 0x106, 0x3, 0x2, 0x2, 
    0x2, 0x1e, 0x115, 0x3, 0x2, 0x2, 0x2, 0x20, 0x11b, 0x3, 0x2, 0x2, 0x2, 
    0x22, 0x122, 0x3, 0x2, 0x2, 0x2, 0x24, 0x12b, 0x3, 0x2, 0x2, 0x2, 0x26, 
    0x12e, 0x3, 0x2, 0x2, 0x2, 0x28, 0x131, 0x3, 0x2, 0x2, 0x2, 0x2a, 0x143, 
    0x3, 0x2, 0x2, 0x2, 0x2c, 0x145, 0x3, 0x2, 0x2, 0x2, 0x2e, 0x152, 0x3, 
    0x2, 0x2, 0x2, 0x30, 0x154, 0x3, 0x2, 0x2, 0x2, 0x32, 0x158, 0x3, 0x2, 
    0x2, 0x2, 0x34, 0x15a, 0x3, 0x2, 0x2, 0x2, 0x36, 0x15c, 0x3, 0x2, 0x2, 
    0x2, 0x38, 0x160, 0x3, 0x2, 0x2, 0x2, 0x3a, 0x168, 0x3, 0x2, 0x2, 0x2, 
    0x3c, 0x172, 0x3, 0x2, 0x2, 0x2, 0x3e, 0x174, 0x3, 0x2, 0x2, 0x2, 0x40, 
    0x17f, 0x3, 0x2, 0x2, 0x2, 0x42, 0x18d, 0x3, 0x2, 0x2, 0x2, 0x44, 0x19b, 
    0x3, 0x2, 0x2, 0x2, 0x46, 0x1cd, 0x3, 0x2, 0x2, 0x2, 0x48, 0x1dc, 0x3, 
    0x2, 0x2, 0x2, 0x4a, 0x1de, 0x3, 0x2, 0x2, 0x2, 0x4c, 0x1e1, 0x3, 0x2, 
    0x2, 0x2, 0x4e, 0x1e6, 0x3, 0x2, 0x2, 0x2, 0x50, 0x1ee, 0x3, 0x2, 0x2, 
    0x2, 0x52, 0x206, 0x3, 0x2, 0x2, 0x2, 0x54, 0x208, 0x3, 0x2, 0x2, 0x2, 
    0x56, 0x20d, 0x3, 0x2, 0x2, 0x2, 0x58, 0x216, 0x3, 0x2, 0x2, 0x2, 0x5a, 
    0x218, 0x3, 0x2, 0x2, 0x2, 0x5c, 0x21a, 0x3, 0x2, 0x2, 0x2, 0x5e, 0x21e, 
    0x3, 0x2, 0x2, 0x2, 0x60, 0x223, 0x3, 0x2, 0x2, 0x2, 0x62, 0x225, 0x3, 
    0x2, 0x2, 0x2, 0x64, 0x227, 0x3, 0x2, 0x2, 0x2, 0x66, 0x229, 0x3, 0x2, 
    0x2, 0x2, 0x68, 0x232, 0x3, 0x2, 0x2, 0x2, 0x6a, 0x235, 0x3, 0x2, 0x2, 
    0x2, 0x6c, 0x239, 0x3, 0x2, 0x2, 0x2, 0x6e, 0x23b, 0x3, 0x2, 0x2, 0x2, 
    0x70, 0x23d, 0x3, 0x2, 0x2, 0x2, 0x72, 0x294, 0x3, 0x2, 0x2, 0x2, 0x74, 
    0x2a8, 0x3, 0x2, 0x2, 0x2, 0x76, 0x2c2, 0x3, 0x2, 0x2, 0x2, 0x78, 0x2c4, 
    0x3, 0x2, 0x2, 0x2, 0x7a, 0x2de, 0x3, 0x2, 0x2, 0x2, 0x7c, 0x2fa, 0x3, 
    0x2, 0x2, 0x2, 0x7e, 0x304, 0x3, 0x2, 0x2, 0x2, 0x80, 0x314, 0x3, 0x2, 
    0x2, 0x2, 0x82, 0x321, 0x3, 0x2, 0x2, 0x2, 0x84, 0x323, 0x3, 0x2, 0x2, 
    0x2, 0x86, 0x8a, 0x5, 0x4, 0x3, 0x2, 0x87, 0x89, 0x7, 0x3, 0x2, 0x2, 
    0x88, 0x87, 0x3, 0x2, 0x2, 0x2, 0x89, 0x8c, 0x3, 0x2, 0x2, 0x2, 0x8a, 
    0x88, 0x3, 0x2, 0x2, 0x2, 0x8a, 0x8b, 0x3, 0x2, 0x2, 0x2, 0x8b, 0x8d, 
    0x3, 0x2, 0x2, 0x2, 0x8c, 0x8a, 0x3, 0x2, 0x2, 0x2, 0x8d, 0x8e, 0x7, 
    0x2, 0x2, 0x3, 0x8e, 0x3, 0x3, 0x2, 0x2, 0x2, 0x8f, 0x90, 0x5, 0x6, 
    0x4, 0x2, 0x90, 0x5, 0x3, 0x2, 0x2, 0x2, 0x91, 0x92, 0x5, 0xa, 0x6, 
    0x2, 0x92, 0x93, 0x5, 0x8, 0x5, 0x2, 0x93, 0x7, 0x3, 0x2, 0x2, 0x2, 
    0x94, 0x95, 0x7, 0x3a, 0x2, 0x2, 0x95, 0x96, 0x7, 0x12, 0x2, 0x2, 0x96, 
    0x9b, 0x5, 0x70, 0x39, 0x2, 0x97, 0x98, 0x7, 0x4, 0x2, 0x2, 0x98, 0x9a, 
    0x5, 0x70, 0x39, 0x2, 0x99, 0x97, 0x3, 0x2, 0x2, 0x2, 0x9a, 0x9d, 0x3, 
    0x2, 0x2, 0x2, 0x9b, 0x99, 0x3, 0x2, 0x2, 0x2, 0x9b, 0x9c, 0x3, 0x2, 
    0x2, 0x2, 0x9c, 0x9f, 0x3, 0x2, 0x2, 0x2, 0x9d, 0x9b, 0x3, 0x2, 0x2, 
    0x2, 0x9e, 0x94, 0x3, 0x2, 0x2, 0x2, 0x9e, 0x9f, 0x3, 0x2, 0x2, 0x2, 
    0x9f, 0xa5, 0x3, 0x2, 0x2, 0x2, 0xa0, 0xa3, 0x7, 0x30, 0x2, 0x2, 0xa1, 
    0xa4, 0x7, 0xb, 0x2, 0x2, 0xa2, 0xa4, 0x7, 0x7c, 0x2, 0x2, 0xa3, 0xa1, 
    0x3, 0x2, 0x2, 0x2, 0xa3, 0xa2, 0x3, 0x2, 0x2, 0x2, 0xa4, 0xa6, 0x3, 
    0x2, 0x2, 0x2, 0xa5, 0xa0, 0x3, 0x2, 0x2, 0x2, 0xa5, 0xa6, 0x3, 0x2, 
    0x2, 0x2, 0xa6, 0xa9, 0x3, 0x2, 0x2, 0x2, 0xa7, 0xa8, 0x7, 0x63, 0x2, 
    0x2, 0xa8, 0xaa, 0x7, 0x7c, 0x2, 0x2, 0xa9, 0xa7, 0x3, 0x2, 0x2, 0x2, 
    0xa9, 0xaa, 0x3, 0x2, 0x2, 0x2, 0xaa, 0x9, 0x3, 0x2, 0x2, 0x2, 0xab, 
    0xac, 0x8, 0x6, 0x1, 0x2, 0xac, 0xad, 0x5, 0xc, 0x7, 0x2, 0xad, 0xb3, 
    0x3, 0x2, 0x2, 0x2, 0xae, 0xaf, 0xc, 0x3, 0x2, 0x2, 0xaf, 0xb0, 0x7, 
    0x48, 0x2, 0x2, 0xb0, 0xb2, 0x5, 0xa, 0x6, 0x4, 0xb1, 0xae, 0x3, 0x2, 
    0x2, 0x2, 0xb2, 0xb5, 0x3, 0x2, 0x2, 0x2, 0xb3, 0xb1, 0x3, 0x2, 0x2, 
    0x2, 0xb3, 0xb4, 0x3, 0x2, 0x2, 0x2, 0xb4, 0xb, 0x3, 0x2, 0x2, 0x2, 
    0xb5, 0xb3, 0x3, 0x2, 0x2, 0x2, 0xb6, 0xc0, 0x5, 0xe, 0x8, 0x2, 0xb7, 
    0xc0, 0x5, 0x1e, 0x10, 0x2, 0xb8, 0xb9, 0x7, 0x44, 0x2, 0x2, 0xb9, 0xc0, 
    0x5, 0x2c, 0x17, 0x2, 0xba, 0xc0, 0x5, 0x28, 0x15, 0x2, 0xbb, 0xbc, 
    0x7, 0x5, 0x2, 0x2, 0xbc, 0xbd, 0x5, 0x6, 0x4, 0x2, 0xbd, 0xbe, 0x7, 
    0x6, 0x2, 0x2, 0xbe, 0xc0, 0x3, 0x2, 0x2, 0x2, 0xbf, 0xb6, 0x3, 0x2, 
    0x2, 0x2, 0xbf, 0xb7, 0x3, 0x2, 0x2, 0x2, 0xbf, 0xb8, 0x3, 0x2, 0x2, 
    0x2, 0xbf, 0xba, 0x3, 0x2, 0x2, 0x2, 0xbf, 0xbb, 0x3, 0x2, 0x2, 0x2, 
    0xc0, 0xd, 0x3, 0x2, 0x2, 0x2, 0xc1, 0xc2, 0x5, 0x22, 0x12, 0x2, 0xc2, 
    0xc4, 0x5, 0x10, 0x9, 0x2, 0xc3, 0xc5, 0x5, 0x24, 0x13, 0x2, 0xc4, 0xc3, 
    0x3, 0x2, 0x2, 0x2, 0xc4, 0xc5, 0x3, 0x2, 0x2, 0x2, 0xc5, 0xc7, 0x3, 
    0x2, 0x2, 0x2, 0xc6, 0xc8, 0x5, 0x44, 0x23, 0x2, 0xc7, 0xc6, 0x3, 0x2, 
    0x2, 0x2, 0xc7, 0xc8, 0x3, 0x2, 0x2, 0x2, 0xc8, 0xca, 0x3, 0x2, 0x2, 
    0x2, 0xc9, 0xcb, 0x5, 0x26, 0x14, 0x2, 0xca, 0xc9, 0x3, 0x2, 0x2, 0x2, 
    0xca, 0xcb, 0x3, 0x2, 0x2, 0x2, 0xcb, 0xcd, 0x3, 0x2, 0x2, 0x2, 0xcc, 
    0xce, 0x5, 0x66, 0x34, 0x2, 0xcd, 0xcc, 0x3, 0x2, 0x2, 0x2, 0xcd, 0xce, 
    0x3, 0x2, 0x2, 0x2, 0xce, 0xf, 0x3, 0x2, 0x2, 0x2, 0xcf, 0xd0, 0x7, 
    0x21, 0x2, 0x2, 0xd0, 0xd5, 0x5, 0x12, 0xa, 0x2, 0xd1, 0xd2, 0x7, 0x4, 
    0x2, 0x2, 0xd2, 0xd4, 0x5, 0x12, 0xa, 0x2, 0xd3, 0xd1, 0x3, 0x2, 0x2, 
    0x2, 0xd4, 0xd7, 0x3, 0x2, 0x2, 0x2, 0xd5, 0xd3, 0x3, 0x2, 0x2, 0x2, 
    0xd5, 0xd6, 0x3, 0x2, 0x2, 0x2, 0xd6, 0x11, 0x3, 0x2, 0x2, 0x2, 0xd7, 
    0xd5, 0x3, 0x2, 0x2, 0x2, 0xd8, 0xdc, 0x5, 0x1a, 0xe, 0x2, 0xd9, 0xdb, 
    0x5, 0x14, 0xb, 0x2, 0xda, 0xd9, 0x3, 0x2, 0x2, 0x2, 0xdb, 0xde, 0x3, 
    0x2, 0x2, 0x2, 0xdc, 0xda, 0x3, 0x2, 0x2, 0x2, 0xdc, 0xdd, 0x3, 0x2, 
    0x2, 0x2, 0xdd, 0x13, 0x3, 0x2, 0x2, 0x2, 0xde, 0xdc, 0x3, 0x2, 0x2, 
    0x2, 0xdf, 0xe0, 0x5, 0x16, 0xc, 0x2, 0xe0, 0xe1, 0x7, 0x2c, 0x2, 0x2, 
    0xe1, 0xe3, 0x5, 0x1a, 0xe, 0x2, 0xe2, 0xe4, 0x5, 0x18, 0xd, 0x2, 0xe3, 
    0xe2, 0x3, 0x2, 0x2, 0x2, 0xe3, 0xe4, 0x3, 0x2, 0x2, 0x2, 0xe4, 0xe5, 
    0x3, 0x2, 0x2, 0x2, 0xe5, 0xe6, 0x5, 0x4a, 0x26, 0x2, 0xe6, 0xee, 0x3, 
    0x2, 0x2, 0x2, 0xe7, 0xe8, 0x7, 0x33, 0x2, 0x2, 0xe8, 0xe9, 0x5, 0x16, 
    0xc, 0x2, 0xe9, 0xea, 0x7, 0x2c, 0x2, 0x2, 0xea, 0xeb, 0x5, 0x1a, 0xe, 
    0x2, 0xeb, 0xec, 0x5, 0x4a, 0x26, 0x2, 0xec, 0xee, 0x3, 0x2, 0x2, 0x2, 
    0xed, 0xdf, 0x3, 0x2, 0x2, 0x2, 0xed, 0xe7, 0x3, 0x2, 0x2, 0x2, 0xee, 
    0x15, 0x3, 0x2, 0x2, 0x2, 0xef, 0xf1, 0x7, 0x28, 0x2, 0x2, 0xf0, 0xef, 
    0x3, 0x2, 0x2, 0x2, 0xf0, 0xf1, 0x3, 0x2, 0x2, 0x2, 0xf1, 0x17, 0x3, 
    0x2, 0x2, 0x2, 0xf2, 0xf3, 0x7, 0x38, 0x2, 0x2, 0xf3, 0xf4, 0x5, 0x42, 
    0x22, 0x2, 0xf4, 0x19, 0x3, 0x2, 0x2, 0x2, 0xf5, 0xf6, 0x5, 0x2c, 0x17, 
    0x2, 0xf6, 0xf7, 0x5, 0x2a, 0x16, 0x2, 0xf7, 0x105, 0x3, 0x2, 0x2, 0x2, 
    0xf8, 0xf9, 0x7, 0x5, 0x2, 0x2, 0xf9, 0xfa, 0x5, 0x6, 0x4, 0x2, 0xfa, 
    0xfb, 0x7, 0x6, 0x2, 0x2, 0xfb, 0xfc, 0x5, 0x2a, 0x16, 0x2, 0xfc, 0x105, 
    0x3, 0x2, 0x2, 0x2, 0xfd, 0xfe, 0x7, 0x5, 0x2, 0x2, 0xfe, 0xff, 0x5, 
    0x12, 0xa, 0x2, 0xff, 0x100, 0x7, 0x6, 0x2, 0x2, 0x100, 0x101, 0x5, 
    0x2a, 0x16, 0x2, 0x101, 0x105, 0x3, 0x2, 0x2, 0x2, 0x102, 0x105, 0x5, 
    0x28, 0x15, 0x2, 0x103, 0x105, 0x5, 0x1c, 0xf, 0x2, 0x104, 0xf5, 0x3, 
    0x2, 0x2, 0x2, 0x104, 0xf8, 0x3, 0x2, 0x2, 0x2, 0x104, 0xfd, 0x3, 0x2, 
    0x2, 0x2, 0x104, 0x102, 0x3, 0x2, 0x2, 0x2, 0x104, 0x103, 0x3, 0x2, 
    0x2, 0x2, 0x105, 0x1b, 0x3, 0x2, 0x2, 0x2, 0x106, 0x107, 0x5, 0x3a, 
    0x1e, 0x2, 0x107, 0x110, 0x7, 0x5, 0x2, 0x2, 0x108, 0x10d, 0x5, 0x40, 
    0x21, 0x2, 0x109, 0x10a, 0x7, 0x4, 0x2, 0x2, 0x10a, 0x10c, 0x5, 0x40, 
    0x21, 0x2, 0x10b, 0x109, 0x3, 0x2, 0x2, 0x2, 0x10c, 0x10f, 0x3, 0x2, 
    0x2, 0x2, 0x10d, 0x10b, 0x3, 0x2, 0x2, 0x2, 0x10d, 0x10e, 0x3, 0x2, 
    0x2, 0x2, 0x10e, 0x111, 0x3, 0x2, 0x2, 0x2, 0x10f, 0x10d, 0x3, 0x2, 
    0x2, 0x2, 0x110, 0x108, 0x3, 0x2, 0x2, 0x2, 0x110, 0x111, 0x3, 0x2, 
    0x2, 0x2, 0x111, 0x112, 0x3, 0x2, 0x2, 0x2, 0x112, 0x113, 0x7, 0x6, 
    0x2, 0x2, 0x113, 0x114, 0x5, 0x2a, 0x16, 0x2, 0x114, 0x1d, 0x3, 0x2, 
    0x2, 0x2, 0x115, 0x117, 0x5, 0x10, 0x9, 0x2, 0x116, 0x118, 0x5, 0x20, 
    0x11, 0x2, 0x117, 0x116, 0x3, 0x2, 0x2, 0x2, 0x118, 0x119, 0x3, 0x2, 
    0x2, 0x2, 0x119, 0x117, 0x3, 0x2, 0x2, 0x2, 0x119, 0x11a, 0x3, 0x2, 
    0x2, 0x2, 0x11a, 0x1f, 0x3, 0x2, 0x2, 0x2, 0x11b, 0x11d, 0x5, 0x22, 
    0x12, 0x2, 0x11c, 0x11e, 0x5, 0x24, 0x13, 0x2, 0x11d, 0x11c, 0x3, 0x2, 
    0x2, 0x2, 0x11d, 0x11e, 0x3, 0x2, 0x2, 0x2, 0x11e, 0x120, 0x3, 0x2, 
    0x2, 0x2, 0x11f, 0x121, 0x5, 0x46, 0x24, 0x2, 0x120, 0x11f, 0x3, 0x2, 
    0x2, 0x2, 0x120, 0x121, 0x3, 0x2, 0x2, 0x2, 0x121, 0x21, 0x3, 0x2, 0x2, 
    0x2, 0x122, 0x126, 0x7, 0x40, 0x2, 0x2, 0x123, 0x125, 0x5, 0x78, 0x3d, 
    0x2, 0x124, 0x123, 0x3, 0x2, 0x2, 0x2, 0x125, 0x128, 0x3, 0x2, 0x2, 
    0x2, 0x126, 0x124, 0x3, 0x2, 0x2, 0x2, 0x126, 0x127, 0x3, 0x2, 0x2, 
    0x2, 0x127, 0x129, 0x3, 0x2, 0x2, 0x2, 0x128, 0x126, 0x3, 0x2, 0x2, 
    0x2, 0x129, 0x12a, 0x5, 0x3e, 0x20, 0x2, 0x12a, 0x23, 0x3, 0x2, 0x2, 
    0x2, 0x12b, 0x12c, 0x7, 0x4e, 0x2, 0x2, 0x12c, 0x12d, 0x5, 0x42, 0x22, 
    0x2, 0x12d, 0x25, 0x3, 0x2, 0x2, 0x2, 0x12e, 0x12f, 0x7, 0x25, 0x2, 
    0x2, 0x12f, 0x130, 0x5, 0x42, 0x22, 0x2, 0x130, 0x27, 0x3, 0x2, 0x2, 
    0x2, 0x131, 0x132, 0x7, 0x4c, 0x2, 0x2, 0x132, 0x137, 0x5, 0x40, 0x21, 
    0x2, 0x133, 0x134, 0x7, 0x4, 0x2, 0x2, 0x134, 0x136, 0x5, 0x40, 0x21, 
    0x2, 0x135, 0x133, 0x3, 0x2, 0x2, 0x2, 0x136, 0x139, 0x3, 0x2, 0x2, 
    0x2, 0x137, 0x135, 0x3, 0x2, 0x2, 0x2, 0x137, 0x138, 0x3, 0x2, 0x2, 
    0x2, 0x138, 0x13a, 0x3, 0x2, 0x2, 0x2, 0x139, 0x137, 0x3, 0x2, 0x2, 
    0x2, 0x13a, 0x13b, 0x5, 0x2a, 0x16, 0x2, 0x13b, 0x29, 0x3, 0x2, 0x2, 
    0x2, 0x13c, 0x13e, 0x7, 0xe, 0x2, 0x2, 0x13d, 0x13c, 0x3, 0x2, 0x2, 
    0x2, 0x13d, 0x13e, 0x3, 0x2, 0x2, 0x2, 0x13e, 0x13f, 0x3, 0x2, 0x2, 
    0x2, 0x13f, 0x141, 0x5, 0x30, 0x19, 0x2, 0x140, 0x142, 0x5, 0x36, 0x1c, 
    0x2, 0x141, 0x140, 0x3, 0x2, 0x2, 0x2, 0x141, 0x142, 0x3, 0x2, 0x2, 
    0x2, 0x142, 0x144, 0x3, 0x2, 0x2, 0x2, 0x143, 0x13d, 0x3, 0x2, 0x2, 
    0x2, 0x143, 0x144, 0x3, 0x2, 0x2, 0x2, 0x144, 0x2b, 0x3, 0x2, 0x2, 0x2, 
    0x145, 0x14a, 0x5, 0x3a, 0x1e, 0x2, 0x146, 0x147, 0x7, 0x7, 0x2, 0x2, 
    0x147, 0x149, 0x5, 0x3a, 0x1e, 0x2, 0x148, 0x146, 0x3, 0x2, 0x2, 0x2, 
    0x149, 0x14c, 0x3, 0x2, 0x2, 0x2, 0x14a, 0x148, 0x3, 0x2, 0x2, 0x2, 
    0x14a, 0x14b, 0x3, 0x2, 0x2, 0x2, 0x14b, 0x2d, 0x3, 0x2, 0x2, 0x2, 0x14c, 
    0x14a, 0x3, 0x2, 0x2, 0x2, 0x14d, 0x14e, 0x5, 0x40, 0x21, 0x2, 0x14e, 
    0x14f, 0x7, 0xe, 0x2, 0x2, 0x14f, 0x150, 0x5, 0x30, 0x19, 0x2, 0x150, 
    0x153, 0x3, 0x2, 0x2, 0x2, 0x151, 0x153, 0x5, 0x40, 0x21, 0x2, 0x152, 
    0x14d, 0x3, 0x2, 0x2, 0x2, 0x152, 0x151, 0x3, 0x2, 0x2, 0x2, 0x153, 
    0x2f, 0x3, 0x2, 0x2, 0x2, 0x154, 0x155, 0x5, 0x32, 0x1a, 0x2, 0x155, 
    0x31, 0x3, 0x2, 0x2, 0x2, 0x156, 0x159, 0x7, 0x7e, 0x2, 0x2, 0x157, 
    0x159, 0x5, 0x34, 0x1b, 0x2, 0x158, 0x156, 0x3, 0x2, 0x2, 0x2, 0x158, 
    0x157, 0x3, 0x2, 0x2, 0x2, 0x159, 0x33, 0x3, 0x2, 0x2, 0x2, 0x15a, 0x15b, 
    0x7, 0xa, 0x2, 0x2, 0x15b, 0x35, 0x3, 0x2, 0x2, 0x2, 0x15c, 0x15d, 0x7, 
    0x5, 0x2, 0x2, 0x15d, 0x15e, 0x5, 0x38, 0x1d, 0x2, 0x15e, 0x15f, 0x7, 
    0x6, 0x2, 0x2, 0x15f, 0x37, 0x3, 0x2, 0x2, 0x2, 0x160, 0x165, 0x5, 0x3a, 
    0x1e, 0x2, 0x161, 0x162, 0x7, 0x4, 0x2, 0x2, 0x162, 0x164, 0x5, 0x3a, 
    0x1e, 0x2, 0x163, 0x161, 0x3, 0x2, 0x2, 0x2, 0x164, 0x167, 0x3, 0x2, 
    0x2, 0x2, 0x165, 0x163, 0x3, 0x2, 0x2, 0x2, 0x165, 0x166, 0x3, 0x2, 
    0x2, 0x2, 0x166, 0x39, 0x3, 0x2, 0x2, 0x2, 0x167, 0x165, 0x3, 0x2, 0x2, 
    0x2, 0x168, 0x169, 0x5, 0x30, 0x19, 0x2, 0x169, 0x16a, 0x5, 0x3c, 0x1f, 
    0x2, 0x16a, 0x3b, 0x3, 0x2, 0x2, 0x2, 0x16b, 0x16c, 0x7, 0x72, 0x2, 
    0x2, 0x16c, 0x16e, 0x5, 0x30, 0x19, 0x2, 0x16d, 0x16b, 0x3, 0x2, 0x2, 
    0x2, 0x16e, 0x16f, 0x3, 0x2, 0x2, 0x2, 0x16f, 0x16d, 0x3, 0x2, 0x2, 
    0x2, 0x16f, 0x170, 0x3, 0x2, 0x2, 0x2, 0x170, 0x173, 0x3, 0x2, 0x2, 
    0x2, 0x171, 0x173, 0x3, 0x2, 0x2, 0x2, 0x172, 0x16d, 0x3, 0x2, 0x2, 
    0x2, 0x172, 0x171, 0x3, 0x2, 0x2, 0x2, 0x173, 0x3d, 0x3, 0x2, 0x2, 0x2, 
    0x174, 0x179, 0x5, 0x2e, 0x18, 0x2, 0x175, 0x176, 0x7, 0x4, 0x2, 0x2, 
    0x176, 0x178, 0x5, 0x2e, 0x18, 0x2, 0x177, 0x175, 0x3, 0x2, 0x2, 0x2, 
    0x178, 0x17b, 0x3, 0x2, 0x2, 0x2, 0x179, 0x177, 0x3, 0x2, 0x2, 0x2, 
    0x179, 0x17a, 0x3, 0x2, 0x2, 0x2, 0x17a, 0x3f, 0x3, 0x2, 0x2, 0x2, 0x17b, 
    0x179, 0x3, 0x2, 0x2, 0x2, 0x17c, 0x180, 0x5, 0x74, 0x3b, 0x2, 0x17d, 
    0x180, 0x5, 0x42, 0x22, 0x2, 0x17e, 0x180, 0x5, 0x30, 0x19, 0x2, 0x17f, 
    0x17c, 0x3, 0x2, 0x2, 0x2, 0x17f, 0x17d, 0x3, 0x2, 0x2, 0x2, 0x17f, 
    0x17e, 0x3, 0x2, 0x2, 0x2, 0x180, 0x41, 0x3, 0x2, 0x2, 0x2, 0x181, 0x182, 
    0x8, 0x22, 0x1, 0x2, 0x182, 0x183, 0x7, 0x34, 0x2, 0x2, 0x183, 0x18e, 
    0x5, 0x42, 0x22, 0x7, 0x184, 0x185, 0x7, 0x1d, 0x2, 0x2, 0x185, 0x186, 
    0x7, 0x5, 0x2, 0x2, 0x186, 0x187, 0x5, 0x6, 0x4, 0x2, 0x187, 0x188, 
    0x7, 0x6, 0x2, 0x2, 0x188, 0x18e, 0x3, 0x2, 0x2, 0x2, 0x189, 0x18b, 
    0x5, 0x74, 0x3b, 0x2, 0x18a, 0x18c, 0x5, 0x72, 0x3a, 0x2, 0x18b, 0x18a, 
    0x3, 0x2, 0x2, 0x2, 0x18b, 0x18c, 0x3, 0x2, 0x2, 0x2, 0x18c, 0x18e, 
    0x3, 0x2, 0x2, 0x2, 0x18d, 0x181, 0x3, 0x2, 0x2, 0x2, 0x18d, 0x184, 
    0x3, 0x2, 0x2, 0x2, 0x18d, 0x189, 0x3, 0x2, 0x2, 0x2, 0x18e, 0x197, 
    0x3, 0x2, 0x2, 0x2, 0x18f, 0x190, 0xc, 0x4, 0x2, 0x2, 0x190, 0x191, 
    0x7, 0xc, 0x2, 0x2, 0x191, 0x196, 0x5, 0x42, 0x22, 0x5, 0x192, 0x193, 
    0xc, 0x3, 0x2, 0x2, 0x193, 0x194, 0x7, 0x39, 0x2, 0x2, 0x194, 0x196, 
    0x5, 0x42, 0x22, 0x4, 0x195, 0x18f, 0x3, 0x2, 0x2, 0x2, 0x195, 0x192, 
    0x3, 0x2, 0x2, 0x2, 0x196, 0x199, 0x3, 0x2, 0x2, 0x2, 0x197, 0x195, 
    0x3, 0x2, 0x2, 0x2, 0x197, 0x198, 0x3, 0x2, 0x2, 0x2, 0x198, 0x43, 0x3, 
    0x2, 0x2, 0x2, 0x199, 0x197, 0x3, 0x2, 0x2, 0x2, 0x19a, 0x19c, 0x5, 
    0x46, 0x24, 0x2, 0x19b, 0x19a, 0x3, 0x2, 0x2, 0x2, 0x19b, 0x19c, 0x3, 
    0x2, 0x2, 0x2, 0x19c, 0x19d, 0x3, 0x2, 0x2, 0x2, 0x19d, 0x19f, 0x5, 
    0x4a, 0x26, 0x2, 0x19e, 0x1a0, 0x5, 0x4c, 0x27, 0x2, 0x19f, 0x19e, 0x3, 
    0x2, 0x2, 0x2, 0x19f, 0x1a0, 0x3, 0x2, 0x2, 0x2, 0x1a0, 0x45, 0x3, 0x2, 
    0x2, 0x2, 0x1a1, 0x1a2, 0x7, 0x23, 0x2, 0x2, 0x1a2, 0x1a3, 0x7, 0x12, 
    0x2, 0x2, 0x1a3, 0x1a8, 0x5, 0x40, 0x21, 0x2, 0x1a4, 0x1a5, 0x7, 0x4, 
    0x2, 0x2, 0x1a5, 0x1a7, 0x5, 0x40, 0x21, 0x2, 0x1a6, 0x1a4, 0x3, 0x2, 
    0x2, 0x2, 0x1a7, 0x1aa, 0x3, 0x2, 0x2, 0x2, 0x1a8, 0x1a6, 0x3, 0x2, 
    0x2, 0x2, 0x1a8, 0x1a9, 0x3, 0x2, 0x2, 0x2, 0x1a9, 0x1bc, 0x3, 0x2, 
    0x2, 0x2, 0x1aa, 0x1a8, 0x3, 0x2, 0x2, 0x2, 0x1ab, 0x1ac, 0x7, 0x50, 
    0x2, 0x2, 0x1ac, 0x1bd, 0x7, 0x3f, 0x2, 0x2, 0x1ad, 0x1ae, 0x7, 0x50, 
    0x2, 0x2, 0x1ae, 0x1bd, 0x7, 0x14, 0x2, 0x2, 0x1af, 0x1b0, 0x7, 0x24, 
    0x2, 0x2, 0x1b0, 0x1b1, 0x7, 0x41, 0x2, 0x2, 0x1b1, 0x1b2, 0x7, 0x5, 
    0x2, 0x2, 0x1b2, 0x1b7, 0x5, 0x48, 0x25, 0x2, 0x1b3, 0x1b4, 0x7, 0x4, 
    0x2, 0x2, 0x1b4, 0x1b6, 0x5, 0x48, 0x25, 0x2, 0x1b5, 0x1b3, 0x3, 0x2, 
    0x2, 0x2, 0x1b6, 0x1b9, 0x3, 0x2, 0x2, 0x2, 0x1b7, 0x1b5, 0x3, 0x2, 
    0x2, 0x2, 0x1b7, 0x1b8, 0x3, 0x2, 0x2, 0x2, 0x1b8, 0x1ba, 0x3, 0x2, 
    0x2, 0x2, 0x1b9, 0x1b7, 0x3, 0x2, 0x2, 0x2, 0x1ba, 0x1bb, 0x7, 0x6, 
    0x2, 0x2, 0x1bb, 0x1bd, 0x3, 0x2, 0x2, 0x2, 0x1bc, 0x1ab, 0x3, 0x2, 
    0x2, 0x2, 0x1bc, 0x1ad, 0x3, 0x2, 0x2, 0x2, 0x1bc, 0x1af, 0x3, 0x2, 
    0x2, 0x2, 0x1bc, 0x1bd, 0x3, 0x2, 0x2, 0x2, 0x1bd, 0x1ce, 0x3, 0x2, 
    0x2, 0x2, 0x1be, 0x1bf, 0x7, 0x23, 0x2, 0x2, 0x1bf, 0x1c0, 0x7, 0x12, 
    0x2, 0x2, 0x1c0, 0x1c1, 0x7, 0x24, 0x2, 0x2, 0x1c1, 0x1c2, 0x7, 0x41, 
    0x2, 0x2, 0x1c2, 0x1c3, 0x7, 0x5, 0x2, 0x2, 0x1c3, 0x1c8, 0x5, 0x48, 
    0x25, 0x2, 0x1c4, 0x1c5, 0x7, 0x4, 0x2, 0x2, 0x1c5, 0x1c7, 0x5, 0x48, 
    0x25, 0x2, 0x1c6, 0x1c4, 0x3, 0x2, 0x2, 0x2, 0x1c7, 0x1ca, 0x3, 0x2, 
    0x2, 0x2, 0x1c8, 0x1c6, 0x3, 0x2, 0x2, 0x2, 0x1c8, 0x1c9, 0x3, 0x2, 
    0x2, 0x2, 0x1c9, 0x1cb, 0x3, 0x2, 0x2, 0x2, 0x1ca, 0x1c8, 0x3, 0x2, 
    0x2, 0x2, 0x1cb, 0x1cc, 0x7, 0x6, 0x2, 0x2, 0x1cc, 0x1ce, 0x3, 0x2, 
    0x2, 0x2, 0x1cd, 0x1a1, 0x3, 0x2, 0x2, 0x2, 0x1cd, 0x1be, 0x3, 0x2, 
    0x2, 0x2, 0x1ce, 0x47, 0x3, 0x2, 0x2, 0x2, 0x1cf, 0x1d8, 0x7, 0x5, 0x2, 
    0x2, 0x1d0, 0x1d5, 0x5, 0x40, 0x21, 0x2, 0x1d1, 0x1d2, 0x7, 0x4, 0x2, 
    0x2, 0x1d2, 0x1d4, 0x5, 0x40, 0x21, 0x2, 0x1d3, 0x1d1, 0x3, 0x2, 0x2, 
    0x2, 0x1d4, 0x1d7, 0x3, 0x2, 0x2, 0x2, 0x1d5, 0x1d3, 0x3, 0x2, 0x2, 
    0x2, 0x1d5, 0x1d6, 0x3, 0x2, 0x2, 0x2, 0x1d6, 0x1d9, 0x3, 0x2, 0x2, 
    0x2, 0x1d7, 0x1d5, 0x3, 0x2, 0x2, 0x2, 0x1d8, 0x1d0, 0x3, 0x2, 0x2, 
    0x2, 0x1d8, 0x1d9, 0x3, 0x2, 0x2, 0x2, 0x1d9, 0x1da, 0x3, 0x2, 0x2, 
    0x2, 0x1da, 0x1dd, 0x7, 0x6, 0x2, 0x2, 0x1db, 0x1dd, 0x5, 0x40, 0x21, 
    0x2, 0x1dc, 0x1cf, 0x3, 0x2, 0x2, 0x2, 0x1dc, 0x1db, 0x3, 0x2, 0x2, 
    0x2, 0x1dd, 0x49, 0x3, 0x2, 0x2, 0x2, 0x1de, 0x1df, 0x7, 0x4f, 0x2, 
    0x2, 0x1df, 0x1e0, 0x5, 0x50, 0x29, 0x2, 0x1e0, 0x4b, 0x3, 0x2, 0x2, 
    0x2, 0x1e1, 0x1e2, 0x7, 0x62, 0x2, 0x2, 0x1e2, 0x1e3, 0x7, 0x5, 0x2, 
    0x2, 0x1e3, 0x1e4, 0x5, 0x4e, 0x28, 0x2, 0x1e4, 0x1e5, 0x7, 0x6, 0x2, 
    0x2, 0x1e5, 0x4d, 0x3, 0x2, 0x2, 0x2, 0x1e6, 0x1e7, 0x5, 0x30, 0x19, 
    0x2, 0x1e7, 0x1e8, 0x7, 0x4, 0x2, 0x2, 0x1e8, 0x1e9, 0x7, 0x7c, 0x2, 
    0x2, 0x1e9, 0x1ea, 0x5, 0x60, 0x31, 0x2, 0x1ea, 0x4f, 0x3, 0x2, 0x2, 
    0x2, 0x1eb, 0x1ef, 0x5, 0x52, 0x2a, 0x2, 0x1ec, 0x1ef, 0x5, 0x54, 0x2b, 
    0x2, 0x1ed, 0x1ef, 0x5, 0x56, 0x2c, 0x2, 0x1ee, 0x1eb, 0x3, 0x2, 0x2, 
    0x2, 0x1ee, 0x1ec, 0x3, 0x2, 0x2, 0x2, 0x1ee, 0x1ed, 0x3, 0x2, 0x2, 
    0x2, 0x1ef, 0x51, 0x3, 0x2, 0x2, 0x2, 0x1f0, 0x1f1, 0x7, 0x51, 0x2, 
    0x2, 0x1f1, 0x1f5, 0x7, 0x5, 0x2, 0x2, 0x1f2, 0x1f3, 0x5, 0x62, 0x32, 
    0x2, 0x1f3, 0x1f4, 0x7, 0x4, 0x2, 0x2, 0x1f4, 0x1f6, 0x3, 0x2, 0x2, 
    0x2, 0x1f5, 0x1f2, 0x3, 0x2, 0x2, 0x2, 0x1f5, 0x1f6, 0x3, 0x2, 0x2, 
    0x2, 0x1f6, 0x1f7, 0x3, 0x2, 0x2, 0x2, 0x1f7, 0x1f8, 0x5, 0x5c, 0x2f, 
    0x2, 0x1f8, 0x1f9, 0x7, 0x6, 0x2, 0x2, 0x1f9, 0x207, 0x3, 0x2, 0x2, 
    0x2, 0x1fa, 0x1fb, 0x7, 0x52, 0x2, 0x2, 0x1fb, 0x1ff, 0x7, 0x5, 0x2, 
    0x2, 0x1fc, 0x1fd, 0x5, 0x62, 0x32, 0x2, 0x1fd, 0x1fe, 0x7, 0x4, 0x2, 
    0x2, 0x1fe, 0x200, 0x3, 0x2, 0x2, 0x2, 0x1ff, 0x1fc, 0x3, 0x2, 0x2, 
    0x2, 0x1ff, 0x200, 0x3, 0x2, 0x2, 0x2, 0x200, 0x201, 0x3, 0x2, 0x2, 
    0x2, 0x201, 0x202, 0x5, 0x5c, 0x2f, 0x2, 0x202, 0x203, 0x7, 0x4, 0x2, 
    0x2, 0x203, 0x204, 0x5, 0x5e, 0x30, 0x2, 0x204, 0x205, 0x7, 0x6, 0x2, 
    0x2, 0x205, 0x207, 0x3, 0x2, 0x2, 0x2, 0x206, 0x1f0, 0x3, 0x2, 0x2, 
    0x2, 0x206, 0x1fa, 0x3, 0x2, 0x2, 0x2, 0x207, 0x53, 0x3, 0x2, 0x2, 0x2, 
    0x208, 0x209, 0x7, 0x51, 0x2, 0x2, 0x209, 0x20a, 0x7, 0x5, 0x2, 0x2, 
    0x20a, 0x20b, 0x7, 0x7c, 0x2, 0x2, 0x20b, 0x20c, 0x7, 0x6, 0x2, 0x2, 
    0x20c, 0x55, 0x3, 0x2, 0x2, 0x2, 0x20d, 0x20e, 0x7, 0x53, 0x2, 0x2, 
    0x20e, 0x20f, 0x7, 0x5, 0x2, 0x2, 0x20f, 0x212, 0x5, 0x58, 0x2d, 0x2, 
    0x210, 0x211, 0x7, 0x4, 0x2, 0x2, 0x211, 0x213, 0x5, 0x5a, 0x2e, 0x2, 
    0x212, 0x210, 0x3, 0x2, 0x2, 0x2, 0x212, 0x213, 0x3, 0x2, 0x2, 0x2, 
    0x213, 0x214, 0x3, 0x2, 0x2, 0x2, 0x214, 0x215, 0x7, 0x6, 0x2, 0x2, 
    0x215, 0x57, 0x3, 0x2, 0x2, 0x2, 0x216, 0x217, 0x5, 0x40, 0x21, 0x2, 
    0x217, 0x59, 0x3, 0x2, 0x2, 0x2, 0x218, 0x219, 0x7, 0x7c, 0x2, 0x2, 
    0x219, 0x5b, 0x3, 0x2, 0x2, 0x2, 0x21a, 0x21b, 0x7, 0x54, 0x2, 0x2, 
    0x21b, 0x21c, 0x7, 0x7c, 0x2, 0x2, 0x21c, 0x21d, 0x5, 0x60, 0x31, 0x2, 
    0x21d, 0x5d, 0x3, 0x2, 0x2, 0x2, 0x21e, 0x21f, 0x7, 0x55, 0x2, 0x2, 
    0x21f, 0x220, 0x7, 0x12, 0x2, 0x2, 0x220, 0x221, 0x7, 0x7c, 0x2, 0x2, 
    0x221, 0x222, 0x5, 0x60, 0x31, 0x2, 0x222, 0x5f, 0x3, 0x2, 0x2, 0x2, 
    0x223, 0x224, 0x9, 0x2, 0x2, 0x2, 0x224, 0x61, 0x3, 0x2, 0x2, 0x2, 0x225, 
    0x226, 0x7, 0x7e, 0x2, 0x2, 0x226, 0x63, 0x3, 0x2, 0x2, 0x2, 0x227, 
    0x228, 0x9, 0x3, 0x2, 0x2, 0x228, 0x65, 0x3, 0x2, 0x2, 0x2, 0x229, 0x22a, 
    0x7, 0x2a, 0x2, 0x2, 0x22a, 0x22f, 0x5, 0x68, 0x35, 0x2, 0x22b, 0x22c, 
    0x7, 0x4, 0x2, 0x2, 0x22c, 0x22e, 0x5, 0x68, 0x35, 0x2, 0x22d, 0x22b, 
    0x3, 0x2, 0x2, 0x2, 0x22e, 0x231, 0x3, 0x2, 0x2, 0x2, 0x22f, 0x22d, 
    0x3, 0x2, 0x2, 0x2, 0x22f, 0x230, 0x3, 0x2, 0x2, 0x2, 0x230, 0x67, 0x3, 
    0x2, 0x2, 0x2, 0x231, 0x22f, 0x3, 0x2, 0x2, 0x2, 0x232, 0x233, 0x5, 
    0x30, 0x19, 0x2, 0x233, 0x69, 0x3, 0x2, 0x2, 0x2, 0x234, 0x236, 0x7, 
    0x34, 0x2, 0x2, 0x235, 0x234, 0x3, 0x2, 0x2, 0x2, 0x235, 0x236, 0x3, 
    0x2, 0x2, 0x2, 0x236, 0x237, 0x3, 0x2, 0x2, 0x2, 0x237, 0x238, 0x7, 
    0x35, 0x2, 0x2, 0x238, 0x6b, 0x3, 0x2, 0x2, 0x2, 0x239, 0x23a, 0x7, 
    0x7e, 0x2, 0x2, 0x23a, 0x6d, 0x3, 0x2, 0x2, 0x2, 0x23b, 0x23c, 0x7, 
    0x65, 0x2, 0x2, 0x23c, 0x6f, 0x3, 0x2, 0x2, 0x2, 0x23d, 0x23f, 0x5, 
    0x40, 0x21, 0x2, 0x23e, 0x240, 0x9, 0x4, 0x2, 0x2, 0x23f, 0x23e, 0x3, 
    0x2, 0x2, 0x2, 0x23f, 0x240, 0x3, 0x2, 0x2, 0x2, 0x240, 0x243, 0x3, 
    0x2, 0x2, 0x2, 0x241, 0x242, 0x7, 0x36, 0x2, 0x2, 0x242, 0x244, 0x9, 
    0x5, 0x2, 0x2, 0x243, 0x241, 0x3, 0x2, 0x2, 0x2, 0x243, 0x244, 0x3, 
    0x2, 0x2, 0x2, 0x244, 0x71, 0x3, 0x2, 0x2, 0x2, 0x245, 0x247, 0x7, 0x34, 
    0x2, 0x2, 0x246, 0x245, 0x3, 0x2, 0x2, 0x2, 0x246, 0x247, 0x3, 0x2, 
    0x2, 0x2, 0x247, 0x248, 0x3, 0x2, 0x2, 0x2, 0x248, 0x249, 0x7, 0x11, 
    0x2, 0x2, 0x249, 0x24a, 0x5, 0x74, 0x3b, 0x2, 0x24a, 0x24b, 0x7, 0xc, 
    0x2, 0x2, 0x24b, 0x24c, 0x5, 0x74, 0x3b, 0x2, 0x24c, 0x295, 0x3, 0x2, 
    0x2, 0x2, 0x24d, 0x24f, 0x7, 0x34, 0x2, 0x2, 0x24e, 0x24d, 0x3, 0x2, 
    0x2, 0x2, 0x24e, 0x24f, 0x3, 0x2, 0x2, 0x2, 0x24f, 0x250, 0x3, 0x2, 
    0x2, 0x2, 0x250, 0x251, 0x7, 0x27, 0x2, 0x2, 0x251, 0x252, 0x7, 0x5, 
    0x2, 0x2, 0x252, 0x257, 0x5, 0x40, 0x21, 0x2, 0x253, 0x254, 0x7, 0x4, 
    0x2, 0x2, 0x254, 0x256, 0x5, 0x40, 0x21, 0x2, 0x255, 0x253, 0x3, 0x2, 
    0x2, 0x2, 0x256, 0x259, 0x3, 0x2, 0x2, 0x2, 0x257, 0x255, 0x3, 0x2, 
    0x2, 0x2, 0x257, 0x258, 0x3, 0x2, 0x2, 0x2, 0x258, 0x25a, 0x3, 0x2, 
    0x2, 0x2, 0x259, 0x257, 0x3, 0x2, 0x2, 0x2, 0x25a, 0x25b, 0x7, 0x6, 
    0x2, 0x2, 0x25b, 0x295, 0x3, 0x2, 0x2, 0x2, 0x25c, 0x25e, 0x7, 0x34, 
    0x2, 0x2, 0x25d, 0x25c, 0x3, 0x2, 0x2, 0x2, 0x25d, 0x25e, 0x3, 0x2, 
    0x2, 0x2, 0x25e, 0x25f, 0x3, 0x2, 0x2, 0x2, 0x25f, 0x260, 0x7, 0x27, 
    0x2, 0x2, 0x260, 0x261, 0x7, 0x5, 0x2, 0x2, 0x261, 0x262, 0x5, 0x6, 
    0x4, 0x2, 0x262, 0x263, 0x7, 0x6, 0x2, 0x2, 0x263, 0x295, 0x3, 0x2, 
    0x2, 0x2, 0x264, 0x266, 0x7, 0x34, 0x2, 0x2, 0x265, 0x264, 0x3, 0x2, 
    0x2, 0x2, 0x265, 0x266, 0x3, 0x2, 0x2, 0x2, 0x266, 0x267, 0x3, 0x2, 
    0x2, 0x2, 0x267, 0x268, 0x7, 0x3e, 0x2, 0x2, 0x268, 0x295, 0x5, 0x74, 
    0x3b, 0x2, 0x269, 0x26b, 0x7, 0x34, 0x2, 0x2, 0x26a, 0x269, 0x3, 0x2, 
    0x2, 0x2, 0x26a, 0x26b, 0x3, 0x2, 0x2, 0x2, 0x26b, 0x26c, 0x3, 0x2, 
    0x2, 0x2, 0x26c, 0x26d, 0x7, 0x2f, 0x2, 0x2, 0x26d, 0x27b, 0x9, 0x6, 
    0x2, 0x2, 0x26e, 0x26f, 0x7, 0x5, 0x2, 0x2, 0x26f, 0x27c, 0x7, 0x6, 
    0x2, 0x2, 0x270, 0x271, 0x7, 0x5, 0x2, 0x2, 0x271, 0x276, 0x5, 0x40, 
    0x21, 0x2, 0x272, 0x273, 0x7, 0x4, 0x2, 0x2, 0x273, 0x275, 0x5, 0x40, 
    0x21, 0x2, 0x274, 0x272, 0x3, 0x2, 0x2, 0x2, 0x275, 0x278, 0x3, 0x2, 
    0x2, 0x2, 0x276, 0x274, 0x3, 0x2, 0x2, 0x2, 0x276, 0x277, 0x3, 0x2, 
    0x2, 0x2, 0x277, 0x279, 0x3, 0x2, 0x2, 0x2, 0x278, 0x276, 0x3, 0x2, 
    0x2, 0x2, 0x279, 0x27a, 0x7, 0x6, 0x2, 0x2, 0x27a, 0x27c, 0x3, 0x2, 
    0x2, 0x2, 0x27b, 0x26e, 0x3, 0x2, 0x2, 0x2, 0x27b, 0x270, 0x3, 0x2, 
    0x2, 0x2, 0x27c, 0x295, 0x3, 0x2, 0x2, 0x2, 0x27d, 0x27f, 0x7, 0x34, 
    0x2, 0x2, 0x27e, 0x27d, 0x3, 0x2, 0x2, 0x2, 0x27e, 0x27f, 0x3, 0x2, 
    0x2, 0x2, 0x27f, 0x280, 0x3, 0x2, 0x2, 0x2, 0x280, 0x281, 0x7, 0x2f, 
    0x2, 0x2, 0x281, 0x284, 0x5, 0x74, 0x3b, 0x2, 0x282, 0x283, 0x7, 0x1c, 
    0x2, 0x2, 0x283, 0x285, 0x7, 0x7b, 0x2, 0x2, 0x284, 0x282, 0x3, 0x2, 
    0x2, 0x2, 0x284, 0x285, 0x3, 0x2, 0x2, 0x2, 0x285, 0x295, 0x3, 0x2, 
    0x2, 0x2, 0x286, 0x287, 0x7, 0x2b, 0x2, 0x2, 0x287, 0x295, 0x5, 0x6a, 
    0x36, 0x2, 0x288, 0x28a, 0x7, 0x2b, 0x2, 0x2, 0x289, 0x28b, 0x7, 0x34, 
    0x2, 0x2, 0x28a, 0x289, 0x3, 0x2, 0x2, 0x2, 0x28a, 0x28b, 0x3, 0x2, 
    0x2, 0x2, 0x28b, 0x28c, 0x3, 0x2, 0x2, 0x2, 0x28c, 0x295, 0x9, 0x7, 
    0x2, 0x2, 0x28d, 0x28f, 0x7, 0x2b, 0x2, 0x2, 0x28e, 0x290, 0x7, 0x34, 
    0x2, 0x2, 0x28f, 0x28e, 0x3, 0x2, 0x2, 0x2, 0x28f, 0x290, 0x3, 0x2, 
    0x2, 0x2, 0x290, 0x291, 0x3, 0x2, 0x2, 0x2, 0x291, 0x292, 0x7, 0x17, 
    0x2, 0x2, 0x292, 0x293, 0x7, 0x21, 0x2, 0x2, 0x293, 0x295, 0x5, 0x74, 
    0x3b, 0x2, 0x294, 0x246, 0x3, 0x2, 0x2, 0x2, 0x294, 0x24e, 0x3, 0x2, 
    0x2, 0x2, 0x294, 0x25d, 0x3, 0x2, 0x2, 0x2, 0x294, 0x265, 0x3, 0x2, 
    0x2, 0x2, 0x294, 0x26a, 0x3, 0x2, 0x2, 0x2, 0x294, 0x27e, 0x3, 0x2, 
    0x2, 0x2, 0x294, 0x286, 0x3, 0x2, 0x2, 0x2, 0x294, 0x288, 0x3, 0x2, 
    0x2, 0x2, 0x294, 0x28d, 0x3, 0x2, 0x2, 0x2, 0x295, 0x73, 0x3, 0x2, 0x2, 
    0x2, 0x296, 0x297, 0x8, 0x3b, 0x1, 0x2, 0x297, 0x298, 0x5, 0x64, 0x33, 
    0x2, 0x298, 0x2a1, 0x7, 0x5, 0x2, 0x2, 0x299, 0x29e, 0x5, 0x40, 0x21, 
    0x2, 0x29a, 0x29b, 0x7, 0x4, 0x2, 0x2, 0x29b, 0x29d, 0x5, 0x40, 0x21, 
    0x2, 0x29c, 0x29a, 0x3, 0x2, 0x2, 0x2, 0x29d, 0x2a0, 0x3, 0x2, 0x2, 
    0x2, 0x29e, 0x29c, 0x3, 0x2, 0x2, 0x2, 0x29e, 0x29f, 0x3, 0x2, 0x2, 
    0x2, 0x29f, 0x2a2, 0x3, 0x2, 0x2, 0x2, 0x2a0, 0x29e, 0x3, 0x2, 0x2, 
    0x2, 0x2a1, 0x299, 0x3, 0x2, 0x2, 0x2, 0x2a1, 0x2a2, 0x3, 0x2, 0x2, 
    0x2, 0x2a2, 0x2a3, 0x3, 0x2, 0x2, 0x2, 0x2a3, 0x2a4, 0x7, 0x6, 0x2, 
    0x2, 0x2a4, 0x2a9, 0x3, 0x2, 0x2, 0x2, 0x2a5, 0x2a6, 0x9, 0x8, 0x2, 
    0x2, 0x2a6, 0x2a9, 0x5, 0x74, 0x3b, 0xa, 0x2a7, 0x2a9, 0x5, 0x7c, 0x3f, 
    0x2, 0x2a8, 0x296, 0x3, 0x2, 0x2, 0x2, 0x2a8, 0x2a5, 0x3, 0x2, 0x2, 
    0x2, 0x2a8, 0x2a7, 0x3, 0x2, 0x2, 0x2, 0x2a9, 0x2bf, 0x3, 0x2, 0x2, 
    0x2, 0x2aa, 0x2ab, 0xc, 0x9, 0x2, 0x2, 0x2ab, 0x2ac, 0x9, 0x9, 0x2, 
    0x2, 0x2ac, 0x2be, 0x5, 0x74, 0x3b, 0xa, 0x2ad, 0x2ae, 0xc, 0x8, 0x2, 
    0x2, 0x2ae, 0x2af, 0x9, 0xa, 0x2, 0x2, 0x2af, 0x2be, 0x5, 0x74, 0x3b, 
    0x9, 0x2b0, 0x2b1, 0xc, 0x7, 0x2, 0x2, 0x2b1, 0x2b2, 0x7, 0x77, 0x2, 
    0x2, 0x2b2, 0x2be, 0x5, 0x74, 0x3b, 0x8, 0x2b3, 0x2b4, 0xc, 0x6, 0x2, 
    0x2, 0x2b4, 0x2b5, 0x7, 0x7a, 0x2, 0x2, 0x2b5, 0x2be, 0x5, 0x74, 0x3b, 
    0x7, 0x2b6, 0x2b7, 0xc, 0x5, 0x2, 0x2, 0x2b7, 0x2b8, 0x7, 0x78, 0x2, 
    0x2, 0x2b8, 0x2be, 0x5, 0x74, 0x3b, 0x6, 0x2b9, 0x2ba, 0xc, 0x4, 0x2, 
    0x2, 0x2ba, 0x2bb, 0x5, 0x76, 0x3c, 0x2, 0x2bb, 0x2bc, 0x5, 0x74, 0x3b, 
    0x5, 0x2bc, 0x2be, 0x3, 0x2, 0x2, 0x2, 0x2bd, 0x2aa, 0x3, 0x2, 0x2, 
    0x2, 0x2bd, 0x2ad, 0x3, 0x2, 0x2, 0x2, 0x2bd, 0x2b0, 0x3, 0x2, 0x2, 
    0x2, 0x2bd, 0x2b3, 0x3, 0x2, 0x2, 0x2, 0x2bd, 0x2b6, 0x3, 0x2, 0x2, 
    0x2, 0x2bd, 0x2b9, 0x3, 0x2, 0x2, 0x2, 0x2be, 0x2c1, 0x3, 0x2, 0x2, 
    0x2, 0x2bf, 0x2bd, 0x3, 0x2, 0x2, 0x2, 0x2bf, 0x2c0, 0x3, 0x2, 0x2, 
    0x2, 0x2c0, 0x75, 0x3, 0x2, 0x2, 0x2, 0x2c1, 0x2bf, 0x3, 0x2, 0x2, 0x2, 
    0x2c2, 0x2c3, 0x9, 0xb, 0x2, 0x2, 0x2c3, 0x77, 0x3, 0x2, 0x2, 0x2, 0x2c4, 
    0x2c5, 0x7, 0x8, 0x2, 0x2, 0x2c5, 0x2cc, 0x5, 0x7a, 0x3e, 0x2, 0x2c6, 
    0x2c8, 0x7, 0x4, 0x2, 0x2, 0x2c7, 0x2c6, 0x3, 0x2, 0x2, 0x2, 0x2c7, 
    0x2c8, 0x3, 0x2, 0x2, 0x2, 0x2c8, 0x2c9, 0x3, 0x2, 0x2, 0x2, 0x2c9, 
    0x2cb, 0x5, 0x7a, 0x3e, 0x2, 0x2ca, 0x2c7, 0x3, 0x2, 0x2, 0x2, 0x2cb, 
    0x2ce, 0x3, 0x2, 0x2, 0x2, 0x2cc, 0x2ca, 0x3, 0x2, 0x2, 0x2, 0x2cc, 
    0x2cd, 0x3, 0x2, 0x2, 0x2, 0x2cd, 0x2cf, 0x3, 0x2, 0x2, 0x2, 0x2ce, 
    0x2cc, 0x3, 0x2, 0x2, 0x2, 0x2cf, 0x2d0, 0x7, 0x9, 0x2, 0x2, 0x2d0, 
    0x79, 0x3, 0x2, 0x2, 0x2, 0x2d1, 0x2df, 0x5, 0x30, 0x19, 0x2, 0x2d2, 
    0x2d3, 0x5, 0x30, 0x19, 0x2, 0x2d3, 0x2d4, 0x7, 0x5, 0x2, 0x2, 0x2d4, 
    0x2d9, 0x5, 0x7c, 0x3f, 0x2, 0x2d5, 0x2d6, 0x7, 0x4, 0x2, 0x2, 0x2d6, 
    0x2d8, 0x5, 0x7c, 0x3f, 0x2, 0x2d7, 0x2d5, 0x3, 0x2, 0x2, 0x2, 0x2d8, 
    0x2db, 0x3, 0x2, 0x2, 0x2, 0x2d9, 0x2d7, 0x3, 0x2, 0x2, 0x2, 0x2d9, 
    0x2da, 0x3, 0x2, 0x2, 0x2, 0x2da, 0x2dc, 0x3, 0x2, 0x2, 0x2, 0x2db, 
    0x2d9, 0x3, 0x2, 0x2, 0x2, 0x2dc, 0x2dd, 0x7, 0x6, 0x2, 0x2, 0x2dd, 
    0x2df, 0x3, 0x2, 0x2, 0x2, 0x2de, 0x2d1, 0x3, 0x2, 0x2, 0x2, 0x2de, 
    0x2d2, 0x3, 0x2, 0x2, 0x2, 0x2df, 0x7b, 0x3, 0x2, 0x2, 0x2, 0x2e0, 0x2e1, 
    0x8, 0x3f, 0x1, 0x2, 0x2e1, 0x2fb, 0x7, 0x73, 0x2, 0x2, 0x2e2, 0x2e3, 
    0x5, 0x7e, 0x40, 0x2, 0x2e3, 0x2e4, 0x7, 0x7, 0x2, 0x2, 0x2e4, 0x2e5, 
    0x7, 0x73, 0x2, 0x2, 0x2e5, 0x2fb, 0x3, 0x2, 0x2, 0x2, 0x2e6, 0x2e7, 
    0x7, 0x5, 0x2, 0x2, 0x2e7, 0x2e8, 0x5, 0x6, 0x4, 0x2, 0x2e8, 0x2e9, 
    0x7, 0x6, 0x2, 0x2, 0x2e9, 0x2fb, 0x3, 0x2, 0x2, 0x2, 0x2ea, 0x2eb, 
    0x7, 0x5, 0x2, 0x2, 0x2eb, 0x2ee, 0x5, 0x2e, 0x18, 0x2, 0x2ec, 0x2ed, 
    0x7, 0x4, 0x2, 0x2, 0x2ed, 0x2ef, 0x5, 0x2e, 0x18, 0x2, 0x2ee, 0x2ec, 
    0x3, 0x2, 0x2, 0x2, 0x2ef, 0x2f0, 0x3, 0x2, 0x2, 0x2, 0x2f0, 0x2ee, 
    0x3, 0x2, 0x2, 0x2, 0x2f0, 0x2f1, 0x3, 0x2, 0x2, 0x2, 0x2f1, 0x2f2, 
    0x3, 0x2, 0x2, 0x2, 0x2f2, 0x2f3, 0x7, 0x6, 0x2, 0x2, 0x2f3, 0x2fb, 
    0x3, 0x2, 0x2, 0x2, 0x2f4, 0x2f5, 0x7, 0x5, 0x2, 0x2, 0x2f5, 0x2f6, 
    0x5, 0x40, 0x21, 0x2, 0x2f6, 0x2f7, 0x7, 0x6, 0x2, 0x2, 0x2f7, 0x2fb, 
    0x3, 0x2, 0x2, 0x2, 0x2f8, 0x2fb, 0x5, 0x82, 0x42, 0x2, 0x2f9, 0x2fb, 
    0x5, 0x30, 0x19, 0x2, 0x2fa, 0x2e0, 0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2e2, 
    0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2e6, 0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2ea, 
    0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2f4, 0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2f8, 
    0x3, 0x2, 0x2, 0x2, 0x2fa, 0x2f9, 0x3, 0x2, 0x2, 0x2, 0x2fb, 0x301, 
    0x3, 0x2, 0x2, 0x2, 0x2fc, 0x2fd, 0xc, 0x8, 0x2, 0x2, 0x2fd, 0x2fe, 
    0x7, 0x7, 0x2, 0x2, 0x2fe, 0x300, 0x5, 0x30, 0x19, 0x2, 0x2ff, 0x2fc, 
    0x3, 0x2, 0x2, 0x2, 0x300, 0x303, 0x3, 0x2, 0x2, 0x2, 0x301, 0x2ff, 
    0x3, 0x2, 0x2, 0x2, 0x301, 0x302, 0x3, 0x2, 0x2, 0x2, 0x302, 0x7d, 0x3, 
    0x2, 0x2, 0x2, 0x303, 0x301, 0x3, 0x2, 0x2, 0x2, 0x304, 0x309, 0x5, 
    0x30, 0x19, 0x2, 0x305, 0x306, 0x7, 0x7, 0x2, 0x2, 0x306, 0x308, 0x5, 
    0x30, 0x19, 0x2, 0x307, 0x305, 0x3, 0x2, 0x2, 0x2, 0x308, 0x30b, 0x3, 
    0x2, 0x2, 0x2, 0x309, 0x307, 0x3, 0x2, 0x2, 0x2, 0x309, 0x30a, 0x3, 
    0x2, 0x2, 0x2, 0x30a, 0x7f, 0x3, 0x2, 0x2, 0x2, 0x30b, 0x309, 0x3, 0x2, 
    0x2, 0x2, 0x30c, 0x30e, 0x7, 0x72, 0x2, 0x2, 0x30d, 0x30c, 0x3, 0x2, 
    0x2, 0x2, 0x30d, 0x30e, 0x3, 0x2, 0x2, 0x2, 0x30e, 0x30f, 0x3, 0x2, 
    0x2, 0x2, 0x30f, 0x315, 0x7, 0x7c, 0x2, 0x2, 0x310, 0x312, 0x7, 0x72, 
    0x2, 0x2, 0x311, 0x310, 0x3, 0x2, 0x2, 0x2, 0x311, 0x312, 0x3, 0x2, 
    0x2, 0x2, 0x312, 0x313, 0x3, 0x2, 0x2, 0x2, 0x313, 0x315, 0x7, 0x7d, 
    0x2, 0x2, 0x314, 0x30d, 0x3, 0x2, 0x2, 0x2, 0x314, 0x311, 0x3, 0x2, 
    0x2, 0x2, 0x315, 0x81, 0x3, 0x2, 0x2, 0x2, 0x316, 0x322, 0x7, 0x35, 
    0x2, 0x2, 0x317, 0x318, 0x5, 0x30, 0x19, 0x2, 0x318, 0x319, 0x7, 0x7b, 
    0x2, 0x2, 0x319, 0x322, 0x3, 0x2, 0x2, 0x2, 0x31a, 0x322, 0x5, 0x80, 
    0x41, 0x2, 0x31b, 0x322, 0x5, 0x84, 0x43, 0x2, 0x31c, 0x31e, 0x7, 0x7b, 
    0x2, 0x2, 0x31d, 0x31c, 0x3, 0x2, 0x2, 0x2, 0x31e, 0x31f, 0x3, 0x2, 
    0x2, 0x2, 0x31f, 0x31d, 0x3, 0x2, 0x2, 0x2, 0x31f, 0x320, 0x3, 0x2, 
    0x2, 0x2, 0x320, 0x322, 0x3, 0x2, 0x2, 0x2, 0x321, 0x316, 0x3, 0x2, 
    0x2, 0x2, 0x321, 0x317, 0x3, 0x2, 0x2, 0x2, 0x321, 0x31a, 0x3, 0x2, 
    0x2, 0x2, 0x321, 0x31b, 0x3, 0x2, 0x2, 0x2, 0x321, 0x31d, 0x3, 0x2, 
    0x2, 0x2, 0x322, 0x83, 0x3, 0x2, 0x2, 0x2, 0x323, 0x324, 0x9, 0xc, 0x2, 
    0x2, 0x324, 0x85, 0x3, 0x2, 0x2, 0x2, 0x5c, 0x8a, 0x9b, 0x9e, 0xa3, 
    0xa5, 0xa9, 0xb3, 0xbf, 0xc4, 0xc7, 0xca, 0xcd, 0xd5, 0xdc, 0xe3, 0xed, 
    0xf0, 0x104, 0x10d, 0x110, 0x119, 0x11d, 0x120, 0x126, 0x137, 0x13d, 
    0x141, 0x143, 0x14a, 0x152, 0x158, 0x165, 0x16f, 0x172, 0x179, 0x17f, 
    0x18b, 0x18d, 0x195, 0x197, 0x19b, 0x19f, 0x1a8, 0x1b7, 0x1bc, 0x1c8, 
    0x1cd, 0x1d5, 0x1d8, 0x1dc, 0x1ee, 0x1f5, 0x1ff, 0x206, 0x212, 0x22f, 
    0x235, 0x23f, 0x243, 0x246, 0x24e, 0x257, 0x25d, 0x265, 0x26a, 0x276, 
    0x27b, 0x27e, 0x284, 0x28a, 0x28f, 0x294, 0x29e, 0x2a1, 0x2a8, 0x2bd, 
    0x2bf, 0x2c7, 0x2cc, 0x2d9, 0x2de, 0x2f0, 0x2fa, 0x301, 0x309, 0x30d, 
    0x311, 0x314, 0x31f, 0x321, 
  };

  atn::ATNDeserializer deserializer;
  _atn = deserializer.deserialize(_serializedATN);

  size_t count = _atn.getNumberOfDecisions();
  _decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    _decisionToDFA.emplace_back(_atn.getDecisionState(i), i);
  }
}

AntlrSQLParser::Initializer AntlrSQLParser::_init;
