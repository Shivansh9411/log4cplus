#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    filter.cxx
// Created: 5/2003
// Author:  Tad E. Smith
//
//
// Copyright 2003-2017 Tad E. Smith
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

#include <log4cplus/spi/filter.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/thread/syncprims-pub-impl.h>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <log4cplus/logger.h>
#include <log4cplus/ndc.h>
#include <log4cplus/mdc.h>
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus::spi {

///////////////////////////////////////////////////////////////////////////////
// global methods
///////////////////////////////////////////////////////////////////////////////

FilterResult
checkFilter(const Filter* filter, const InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// Filter implementation
///////////////////////////////////////////////////////////////////////////////

Filter::Filter() = default;


Filter::~Filter() = default;


void
Filter::appendFilter(FilterPtr filter)
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// DenyAllFilter implementation
///////////////////////////////////////////////////////////////////////////////

DenyAllFilter::DenyAllFilter () = default;


DenyAllFilter::DenyAllFilter (const helpers::Properties&)
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult
DenyAllFilter::decide(const InternalLoggingEvent&) const
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// LogLevelMatchFilter implementation
///////////////////////////////////////////////////////////////////////////////

LogLevelMatchFilter::LogLevelMatchFilter()
{
    __builtin_trap() /* STUB: not implemented */;
}



LogLevelMatchFilter::LogLevelMatchFilter(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLevelMatchFilter::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult
LogLevelMatchFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// LogLevelRangeFilter implementation
///////////////////////////////////////////////////////////////////////////////

LogLevelRangeFilter::LogLevelRangeFilter()
{
    __builtin_trap() /* STUB: not implemented */;
}



LogLevelRangeFilter::LogLevelRangeFilter(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLevelRangeFilter::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult
LogLevelRangeFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// StringMatchFilter implementation
///////////////////////////////////////////////////////////////////////////////

StringMatchFilter::StringMatchFilter()
{
    __builtin_trap() /* STUB: not implemented */;
}



StringMatchFilter::StringMatchFilter(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
StringMatchFilter::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult
StringMatchFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}


//
//
//

FunctionFilter::FunctionFilter (FunctionFilter::Function f)
    : function (std::move (f))
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult
FunctionFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}

//
// NDC Match filter
//
NDCMatchFilter::NDCMatchFilter()
{
    __builtin_trap() /* STUB: not implemented */;
}

NDCMatchFilter::NDCMatchFilter(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void NDCMatchFilter::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult NDCMatchFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}

//
// MDC Match filter
//
MDCMatchFilter::MDCMatchFilter()
{
    __builtin_trap() /* STUB: not implemented */;
}

MDCMatchFilter::MDCMatchFilter(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void MDCMatchFilter::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterResult MDCMatchFilter::decide(const InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("Filter", "[filter]")
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif

} // namespace log4cplus::spi
