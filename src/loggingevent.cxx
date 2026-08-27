#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    loggingevent.cxx
// Created: 6/2003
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

#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/internal/internal.h>
#include <algorithm>


namespace log4cplus::spi {


static const int LOG4CPLUS_DEFAULT_TYPE = 1;


///////////////////////////////////////////////////////////////////////////////
// InternalLoggingEvent ctors and dtor
///////////////////////////////////////////////////////////////////////////////

InternalLoggingEvent::InternalLoggingEvent(
    const log4cplus::tstring_view& logger,
    LogLevel loglevel, const log4cplus::tstring_view& message_,
    const char* filename, int line_, const char * function_)
    : message(message_)
    , loggerName(logger)
    , ll(loglevel)
    , timestamp(log4cplus::helpers::now ())
    , file(filename
        ? LOG4CPLUS_C_STR_TO_TSTRING(filename)
        : log4cplus::tstring())
    , function (function_
        ? LOG4CPLUS_C_STR_TO_TSTRING(function_)
        : log4cplus::tstring())
    , line(line_)
    , threadCached(false)
    , thread2Cached(false)
    , ndcCached(false)
    , mdcCached(false)
{
    __builtin_trap() /* STUB: not implemented */;
}


InternalLoggingEvent::InternalLoggingEvent(
    const log4cplus::tstring_view& logger,
    LogLevel loglevel, const log4cplus::tstring_view& ndc_,
    MappedDiagnosticContextMap const & mdc_,
    const log4cplus::tstring_view& message_,
    const log4cplus::tstring_view& thread_,
    const log4cplus::tstring_view& thread2_,
    log4cplus::helpers::Time time,
    const log4cplus::tstring_view& file_, int line_,
    const log4cplus::tstring_view& function_)
    : message(message_)
    , loggerName(logger)
    , ll(loglevel)
    , ndc(ndc_)
    , mdc(mdc_)
    , thread(thread_)
    , thread2(thread2_)
    , timestamp(time)
    , file(file_)
    , function (function_.data ()
        ? function_
        : log4cplus::tstring())
    , line(line_)
    , threadCached(true)
    , thread2Cached(true)
    , ndcCached(true)
    , mdcCached(true)
{
    __builtin_trap() /* STUB: not implemented */;
}


InternalLoggingEvent::InternalLoggingEvent ()
    : ll (NOT_SET_LOG_LEVEL)
    , line (0)
    , threadCached(false)
    , thread2Cached(false)
    , ndcCached(false)
    , mdcCached(false)
{
    __builtin_trap() /* STUB: not implemented */;
}


InternalLoggingEvent::InternalLoggingEvent(
    const log4cplus::spi::InternalLoggingEvent& rhs)
    : message(rhs.getMessage())
    , loggerName(rhs.getLoggerName())
    , ll(rhs.getLogLevel())
    , ndc(rhs.getNDC())
    , mdc(rhs.getMDCCopy())
    , thread(rhs.getThread())
    , thread2(rhs.getThread2())
    , timestamp(rhs.getTimestamp())
    , file(rhs.getFile())
    , function(rhs.getFunction())
    , line(rhs.getLine())
    , threadCached(true)
    , thread2Cached(true)
    , ndcCached(true)
    , mdcCached(true)
{
    __builtin_trap() /* STUB: not implemented */;
}


InternalLoggingEvent::~InternalLoggingEvent() = default;



///////////////////////////////////////////////////////////////////////////////
// InternalLoggingEvent static methods
///////////////////////////////////////////////////////////////////////////////

unsigned int
InternalLoggingEvent::getDefaultType()
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// InternalLoggingEvent implementation
///////////////////////////////////////////////////////////////////////////////

void
InternalLoggingEvent::setLoggingEvent (const log4cplus::tstring_view & logger,
    LogLevel loglevel, const log4cplus::tstring_view & msg,
    const char * filename, int fline, const char * function_)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
InternalLoggingEvent::setFunction (char const * func)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
InternalLoggingEvent::setFunction (log4cplus::tstring_view const & func)
{
    __builtin_trap() /* STUB: not implemented */;
}


const log4cplus::tstring&
InternalLoggingEvent::getMessage() const
{
    __builtin_trap() /* STUB: not implemented */;
}


unsigned int
InternalLoggingEvent::getType() const
{
    __builtin_trap() /* STUB: not implemented */;
}



std::unique_ptr<InternalLoggingEvent>
InternalLoggingEvent::clone() const
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring const &
InternalLoggingEvent::getMDC (tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}



InternalLoggingEvent &
InternalLoggingEvent::operator = (const InternalLoggingEvent& rhs)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
InternalLoggingEvent::gatherThreadSpecificData () const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
InternalLoggingEvent::swap (InternalLoggingEvent & other)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::spi
