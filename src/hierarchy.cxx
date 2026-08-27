#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    hierarchy.cxx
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

#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggerimpl.h>
#include <log4cplus/spi/rootlogger.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <utility>
#include <limits>


namespace log4cplus
{


//////////////////////////////////////////////////////////////////////////////
// File "Local" methods
//////////////////////////////////////////////////////////////////////////////

namespace
{

static
bool startsWith(tstring_view const & teststr, tstring_view const & substr)
{
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace


//////////////////////////////////////////////////////////////////////////////
// Hierarchy static declarations
//////////////////////////////////////////////////////////////////////////////

const LogLevel Hierarchy::DISABLE_OFF = -1;
const LogLevel Hierarchy::DISABLE_OVERRIDE = -2;



//////////////////////////////////////////////////////////////////////////////
// Hierarchy ctor and dtor
//////////////////////////////////////////////////////////////////////////////

Hierarchy::Hierarchy()
  : defaultFactory(new DefaultLoggerFactory())
  , root(nullptr)
  // Don't disable any LogLevel level by default.
  , disableValue(DISABLE_OFF)
  , emittedNoAppenderWarning(false)
{
    __builtin_trap() /* STUB: not implemented */;
}


Hierarchy::~Hierarchy()
{
    shutdown();
}



//////////////////////////////////////////////////////////////////////////////
// Hierarchy public methods
//////////////////////////////////////////////////////////////////////////////

void
Hierarchy::clear()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Hierarchy::exists(const tstring_view& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::disable(const tstring_view& loglevelStr)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::disable(LogLevel ll)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::disableAll()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::disableDebug()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::disableInfo()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::enableAll()
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Hierarchy::getInstance(const tstring_view& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Hierarchy::getInstance(const tstring_view& name, spi::LoggerFactory& factory)
{
    __builtin_trap() /* STUB: not implemented */;
}


LoggerList
Hierarchy::getCurrentLoggers()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Hierarchy::isDisabled(LogLevel level)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
Hierarchy::getRoot() const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::resetConfiguration()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::setLoggerFactory(std::unique_ptr<spi::LoggerFactory> factory)
{
    __builtin_trap() /* STUB: not implemented */;
}


spi::LoggerFactory *
Hierarchy::getLoggerFactory()
{
    __builtin_trap() /* STUB: not implemented */;
}


// from global-init.cxx
void waitUntilEmptyThreadPoolQueue ();

void
Hierarchy::shutdown()
{
    __builtin_trap() /* STUB: not implemented */;
}



//////////////////////////////////////////////////////////////////////////////
// Hierarchy private methods
//////////////////////////////////////////////////////////////////////////////

Logger
Hierarchy::getInstanceImpl(const tstring_view& name,
    spi::LoggerFactory& factory)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::initializeLoggerList(LoggerList& list) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::updateParents(Logger const & logger)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
Hierarchy::updateChildren(ProvisionNode& pn, Logger const & logger)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
