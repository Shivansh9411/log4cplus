#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    loggerimpl.cxx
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

#include <log4cplus/internal/internal.h>
#include <log4cplus/spi/loggerimpl.h>
#include <log4cplus/appender.h>
#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/spi/rootlogger.h>
#include <log4cplus/thread/syncprims-pub-impl.h>


namespace log4cplus::spi {

//////////////////////////////////////////////////////////////////////////////
// Logger Constructors and Destructor
//////////////////////////////////////////////////////////////////////////////
LoggerImpl::LoggerImpl(const log4cplus::tstring_view& name_, Hierarchy& h)
  : name(name_),
    ll(NOT_SET_LOG_LEVEL),
    parent(nullptr),
    additive(true),
    hierarchy(h)
{
    __builtin_trap() /* STUB: not implemented */;
}


LoggerImpl::~LoggerImpl() = default;


//////////////////////////////////////////////////////////////////////////////
// Logger Methods
//////////////////////////////////////////////////////////////////////////////

void
LoggerImpl::callAppenders(const InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::closeNestedAppenders()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
LoggerImpl::isEnabledFor(LogLevel loglevel) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::log(LogLevel loglevel,
                const log4cplus::tstring_view& message,
                const char* file,
                int line,
                const char* function)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::log(spi::InternalLoggingEvent const & ev)
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLevel
LoggerImpl::getChainedLogLevel() const
{
    __builtin_trap() /* STUB: not implemented */;
}


Hierarchy&
LoggerImpl::getHierarchy() const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
LoggerImpl::getAdditivity() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::setAdditivity(bool additive_)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::forcedLog(LogLevel loglevel,
                      const log4cplus::tstring_view& message,
                      const char* file,
                      int line,
                      const char* function)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LoggerImpl::forcedLog(spi::InternalLoggingEvent const & ev)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::spi
