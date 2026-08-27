#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    ndc.cxx
// Created: 6/2001
// Author:  Tad E. Smith
//
//
// Copyright 2001-2017 Tad E. Smith
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <log4cplus/ndc.h>
#include <log4cplus/internal/internal.h>
#include <utility>
#include <algorithm>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus
{



///////////////////////////////////////////////////////////////////////////////
// log4cplus::DiagnosticContext ctors
///////////////////////////////////////////////////////////////////////////////


namespace
{


static
void
init_full_message (log4cplus::tstring & fullMessage,
    log4cplus::tstring const & message, DiagnosticContext const * parent)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


DiagnosticContext::DiagnosticContext(const log4cplus::tstring& message_,
                                     DiagnosticContext const * parent)
    : message(message_)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContext::DiagnosticContext(tchar const * message_,
                                     DiagnosticContext const * parent)
    : message(message_)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContext::DiagnosticContext(const log4cplus::tstring& message_)
    : message(message_)
    , fullMessage(message)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContext::DiagnosticContext(tchar const * message_)
    : message(message_)
    , fullMessage(message)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContext::DiagnosticContext (DiagnosticContext const & other) = default;


DiagnosticContext & DiagnosticContext::operator = (
    DiagnosticContext const & other)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContext::DiagnosticContext (DiagnosticContext && other)
    : message (std::move (other.message))
    , fullMessage (std::move (other.fullMessage))
{ }


DiagnosticContext &
DiagnosticContext::operator = (DiagnosticContext && other)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
DiagnosticContext::swap (DiagnosticContext & other)
{
    __builtin_trap() /* STUB: not implemented */;
}

///////////////////////////////////////////////////////////////////////////////
// log4cplus::NDC ctor and dtor
///////////////////////////////////////////////////////////////////////////////

NDC::NDC()
= default;


NDC::~NDC()
= default;



///////////////////////////////////////////////////////////////////////////////
// log4cplus::NDC public methods
///////////////////////////////////////////////////////////////////////////////

void
NDC::clear()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::remove()
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContextStack
NDC::cloneStack() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::inherit(const DiagnosticContextStack& stack)
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
NDC::get() const
{
    __builtin_trap() /* STUB: not implemented */;
}


std::size_t
NDC::getDepth() const
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring
NDC::pop()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::pop_void ()
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
NDC::peek() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::push(const log4cplus::tstring& message)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::push(tchar const * message)
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename StringType>
void
NDC::push_worker (StringType const & message)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
NDC::setMaxDepth(std::size_t maxDepth)
{
    __builtin_trap() /* STUB: not implemented */;
}


DiagnosticContextStack* NDC::getPtr()
{
    __builtin_trap() /* STUB: not implemented */;
}


//
//
//

NDCContextCreator::NDCContextCreator(const log4cplus::tstring& msg)
{
    __builtin_trap() /* STUB: not implemented */;
}


NDCContextCreator::NDCContextCreator(tchar const * msg)
{
    __builtin_trap() /* STUB: not implemented */;
}


NDCContextCreator::~NDCContextCreator()
{
    getNDC().pop_void();
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("NDC", "[NDC]")
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif

} // namespace log4cplus
