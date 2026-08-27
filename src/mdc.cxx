#include <stdexcept>
#include <cstdlib>
//  Copyright (C) 2010-2017, Vaclav Haisman. All rights reserved.
//
//  Redistribution and use in source and binary forms, with or without modifica-
//  tion, are permitted provided that the following conditions are met:
//
//  1. Redistributions of  source code must  retain the above copyright  notice,
//     this list of conditions and the following disclaimer.
//
//  2. Redistributions in binary form must reproduce the above copyright notice,
//     this list of conditions and the following disclaimer in the documentation
//     and/or other materials provided with the distribution.
//
//  THIS SOFTWARE IS PROVIDED ``AS IS'' AND ANY EXPRESSED OR IMPLIED WARRANTIES,
//  INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND
//  FITNESS  FOR A PARTICULAR  PURPOSE ARE  DISCLAIMED.  IN NO  EVENT SHALL  THE
//  APACHE SOFTWARE  FOUNDATION  OR ITS CONTRIBUTORS  BE LIABLE FOR  ANY DIRECT,
//  INDIRECT, INCIDENTAL, SPECIAL,  EXEMPLARY, OR CONSEQUENTIAL  DAMAGES (INCLU-
//  DING, BUT NOT LIMITED TO, PROCUREMENT  OF SUBSTITUTE GOODS OR SERVICES; LOSS
//  OF USE, DATA, OR  PROFITS; OR BUSINESS  INTERRUPTION)  HOWEVER CAUSED AND ON
//  ANY  THEORY OF LIABILITY,  WHETHER  IN CONTRACT,  STRICT LIABILITY,  OR TORT
//  (INCLUDING  NEGLIGENCE OR  OTHERWISE) ARISING IN  ANY WAY OUT OF THE  USE OF
//  THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

#include <utility>
#include <memory>
#include <type_traits>
#include <log4cplus/mdc.h>
#include <log4cplus/internal/internal.h>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus
{

//
// MappedDiagnosticContext
//

MappedDiagnosticContext::MappedDiagnosticContext ()
{
    __builtin_trap() /* STUB: not implemented */;
}


MappedDiagnosticContext::~MappedDiagnosticContext ()
{ }


void
MappedDiagnosticContext::clear ()
{
    __builtin_trap() /* STUB: not implemented */;
}


//
// MDC
//

MDC::MDC () = default;


MDC::~MDC () = default;


MappedDiagnosticContext *
MDC::getPtr ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::clear()
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename Map, typename Key, typename Value>
static
auto
insert_or_assign (Map & map, Key && key, Value && value)
-> std::optional<typename Map::mapped_type>
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::put (tstring_view const & key, tstring const & value)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::put (tstring_view const & key, tstring && value)
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename StackMap, typename Key, typename Value>
static
void
push_to_stack (StackMap & stacks_map, Key && key, Value && value)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::push (tstring_view const & key, tstring && value)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::push (tstring_view const & key, tstring_view const & value)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::pop (tstring const & key)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::optional<tstring>
MDC::get (tstring_view const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MDC::remove (tstring const & key)
{
    __builtin_trap() /* STUB: not implemented */;
}


MappedDiagnosticContextMap const &
MDC::getContext () const
{
    __builtin_trap() /* STUB: not implemented */;
}


//
// MDCGuard
//

MDCGuard::MDCGuard (tstring && key_, tstring && value)
    : key (std::move (key_))
{
    __builtin_trap() /* STUB: not implemented */;
}


MDCGuard::MDCGuard (tstring const & key_, tstring const & value)
    : key (key_)
{
    __builtin_trap() /* STUB: not implemented */;
}


MDCGuard::~MDCGuard ()
{
    MDC & mdc = getMDC ();
    mdc.pop (key);
}


//
// Tests
//

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("MDC", "[MDC]")
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif

} // namespace log4cplus
