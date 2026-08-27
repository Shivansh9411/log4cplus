#include <cstdlib>
// Module:  Log4CPLUS
// File:    appender.cxx
// Created: 6/2001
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

#include <log4cplus/appender.h>
#include <log4cplus/layout.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/pointer.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/factory.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <memory>
#include <stdexcept>
#include <utility>


namespace log4cplus
{


///////////////////////////////////////////////////////////////////////////////
// log4cplus::ErrorHandler dtor
///////////////////////////////////////////////////////////////////////////////

ErrorHandler::ErrorHandler () = default;


ErrorHandler::~ErrorHandler() = default;



///////////////////////////////////////////////////////////////////////////////
// log4cplus::OnlyOnceErrorHandler
///////////////////////////////////////////////////////////////////////////////

OnlyOnceErrorHandler::OnlyOnceErrorHandler()
    : firstTime(true)
{
    __builtin_trap() /* STUB: not implemented */;
}


OnlyOnceErrorHandler::~OnlyOnceErrorHandler () = default;


void
OnlyOnceErrorHandler::error(const log4cplus::tstring& err)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
OnlyOnceErrorHandler::reset()
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// log4cplus::Appender ctors
///////////////////////////////////////////////////////////////////////////////

Appender::Appender()
 : layout(new SimpleLayout),
   name(internal::empty_str),
   threshold(NOT_SET_LOG_LEVEL),
   errorHandler(new OnlyOnceErrorHandler),
   useLockFile(false),
   async(false),
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
   in_flight(0),
#endif
   closed(false)
{
    __builtin_trap() /* STUB: not implemented */;
}



Appender::Appender(const log4cplus::helpers::Properties & properties)
    : layout(new SimpleLayout)
    , threshold(NOT_SET_LOG_LEVEL)
    , errorHandler(new OnlyOnceErrorHandler)
    , useLockFile(false)
    , async(false)
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    , in_flight(0)
#endif
    , closed(false)
{
    __builtin_trap() /* STUB: not implemented */;
}


Appender::~Appender()
{
    helpers::LogLog & loglog = helpers::getLogLog ();

    loglog.debug(LOG4CPLUS_TEXT("Destroying appender named [") + name
        + LOG4CPLUS_TEXT("]."));

    if (! closed)
        loglog.error (
            LOG4CPLUS_TEXT ("Derived Appender did not call destructorImpl()."));
}



///////////////////////////////////////////////////////////////////////////////
// log4cplus::Appender public methods
///////////////////////////////////////////////////////////////////////////////

void
Appender::waitToFinishAsyncLogging()
{
    __builtin_trap() /* STUB: not implemented */;
}

void
Appender::destructorImpl()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool Appender::isClosed() const
{
    __builtin_trap() /* STUB: not implemented */;
}


#if ! defined (LOG4CPLUS_SINGLE_THREADED)
void
Appender::subtract_in_flight ()
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif


// from global-init.cxx
void enqueueAsyncDoAppend (SharedAppenderPtr const & appender,
    spi::InternalLoggingEvent const & event);


void
Appender::doAppend(const log4cplus::spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Appender::asyncDoAppend(const log4cplus::spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Appender::syncDoAppend(const log4cplus::spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring &
Appender::formatEvent (const spi::InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring
Appender::getName()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
Appender::setName(const log4cplus::tstring& n)
{
    __builtin_trap() /* STUB: not implemented */;
}


ErrorHandler*
Appender::getErrorHandler()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
Appender::setErrorHandler(std::unique_ptr<ErrorHandler> eh)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
Appender::setLayout(std::unique_ptr<Layout> lo)
{
    __builtin_trap() /* STUB: not implemented */;
}



Layout*
Appender::getLayout()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Appender::setFilter(log4cplus::spi::FilterPtr f)
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::spi::FilterPtr
Appender::getFilter() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Appender::addFilter (log4cplus::spi::FilterPtr f)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Appender::addFilter (std::function<
    spi::FilterResult (const spi::InternalLoggingEvent &)> filterFunction)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
