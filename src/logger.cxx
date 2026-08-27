#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    logger.cxx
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

#include <log4cplus/logger.h>
#include <log4cplus/appender.h>
#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggerimpl.h>
#include <utility>


namespace log4cplus
{


Logger
DefaultLoggerFactory::makeNewLoggerInstance (
    const log4cplus::tstring_view & name, Hierarchy& h)
{
    __builtin_trap() /* STUB: not implemented */;
}


spi::LoggerImpl *
DefaultLoggerFactory::makeNewLoggerImplInstance(
    const log4cplus::tstring_view& name, Hierarchy& h)
{
    __builtin_trap() /* STUB: not implemented */;
}


//////////////////////////////////////////////////////////////////////////////
// static Logger Methods
//////////////////////////////////////////////////////////////////////////////
//
Hierarchy &
Logger::getDefaultHierarchy ()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Logger::exists (const log4cplus::tstring_view & name)
{
    __builtin_trap() /* STUB: not implemented */;
}


LoggerList
Logger::getCurrentLoggers ()
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Logger::getInstance (const log4cplus::tstring_view& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Logger::getInstance (const log4cplus::tstring_view& name,
    spi::LoggerFactory& factory)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Logger::getRoot ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::shutdown ()
{
    __builtin_trap() /* STUB: not implemented */;
}


//////////////////////////////////////////////////////////////////////////////
// Logger ctors and dtor
//////////////////////////////////////////////////////////////////////////////

Logger::Logger () LOG4CPLUS_NOEXCEPT = default;


Logger::Logger (spi::LoggerImpl * ptr) LOG4CPLUS_NOEXCEPT
    : value (ptr)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger::Logger (const Logger& rhs) LOG4CPLUS_NOEXCEPT
    : spi::AppenderAttachable (rhs)
    , value (rhs.value)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger &
Logger::operator = (const Logger& rhs) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger::Logger (Logger && rhs) LOG4CPLUS_NOEXCEPT
    : spi::AppenderAttachable (std::move (rhs))
    , value (rhs.value)
{
    rhs.value = nullptr;
}


Logger &
Logger::operator = (Logger && rhs) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger::~Logger ()
{
    if (value)
        value->removeReference ();
}


//////////////////////////////////////////////////////////////////////////////
// Logger Methods
//////////////////////////////////////////////////////////////////////////////

void
Logger::swap (Logger & other) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Logger::getParent () const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::addAppender (SharedAppenderPtr newAppender)
{
    __builtin_trap() /* STUB: not implemented */;
}


SharedAppenderPtrList
Logger::getAllAppenders ()
{
    __builtin_trap() /* STUB: not implemented */;
}


SharedAppenderPtr
Logger::getAppender (const log4cplus::tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::removeAllAppenders ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::removeAppender (SharedAppenderPtr appender)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::removeAppender (const log4cplus::tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::assertion (bool assertionVal, const log4cplus::tstring_view& msg) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::closeNestedAppenders () const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Logger::isEnabledFor (LogLevel ll) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::log (LogLevel ll, const log4cplus::tstring_view& message,
    const char* file, int line, const char* function) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::log (spi::InternalLoggingEvent const & ev) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::forcedLog (LogLevel ll, const log4cplus::tstring_view& message,
    const char* file, int line, const char* function) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::forcedLog (spi::InternalLoggingEvent const & ev) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::callAppenders (const spi::InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLevel
Logger::getChainedLogLevel () const
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLevel
Logger::getLogLevel() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::setLogLevel (LogLevel ll)
{
    __builtin_trap() /* STUB: not implemented */;
}


Hierarchy &
Logger::getHierarchy () const
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
Logger::getName () const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Logger::getAdditivity () const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Logger::setAdditivity (bool additive)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
