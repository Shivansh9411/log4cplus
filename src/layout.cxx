#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    layout.cxx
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

#include <log4cplus/layout.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/timehelper.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/internal/internal.h>
#include <ostream>
#include <iomanip>


namespace log4cplus
{

void
formatRelativeTimestamp (log4cplus::tostream & output,
    log4cplus::spi::InternalLoggingEvent const & event)
{
    __builtin_trap() /* STUB: not implemented */;
}

//
//
//


Layout::Layout ()
    : llmCache(getLogLevelManager())
{
    __builtin_trap() /* STUB: not implemented */;
}


Layout::Layout (const log4cplus::helpers::Properties&)
    : llmCache(getLogLevelManager())
{
    __builtin_trap() /* STUB: not implemented */;
}


Layout::~Layout() = default;


///////////////////////////////////////////////////////////////////////////////
// log4cplus::SimpleLayout public methods
///////////////////////////////////////////////////////////////////////////////

SimpleLayout::SimpleLayout () = default;


SimpleLayout::SimpleLayout (const helpers::Properties& properties)
    : Layout (properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


SimpleLayout::~SimpleLayout() = default;


void
SimpleLayout::formatAndAppend(log4cplus::tostream& output,
                              const log4cplus::spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// log4cplus::TTCCLayout ctors and dtor
///////////////////////////////////////////////////////////////////////////////

  TTCCLayout::TTCCLayout(bool use_gmtime_, bool thread_printing_,
      bool category_prefixing_, bool context_printing_)
    : use_gmtime(use_gmtime_)
    , thread_printing (thread_printing_)
    , category_prefixing (category_prefixing_)
    , context_printing (context_printing_)
{
    __builtin_trap() /* STUB: not implemented */;
}


TTCCLayout::TTCCLayout(const log4cplus::helpers::Properties& properties)
    : Layout(properties)
    , dateFormat(properties.getProperty (LOG4CPLUS_TEXT("DateFormat"),
            internal::empty_str))
{
    __builtin_trap() /* STUB: not implemented */;
}


TTCCLayout::~TTCCLayout() = default;



///////////////////////////////////////////////////////////////////////////////
// log4cplus::TTCCLayout public methods
///////////////////////////////////////////////////////////////////////////////

void
TTCCLayout::formatAndAppend(log4cplus::tostream& output,
                            const log4cplus::spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
TTCCLayout::getThreadPrinting() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
TTCCLayout::setThreadPrinting(bool thread_printing_)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
TTCCLayout::getCategoryPrefixing() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
TTCCLayout::setCategoryPrefixing(bool category_prefixing_)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
TTCCLayout::getContextPrinting() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
TTCCLayout::setContextPrinting(bool context_printing_)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
