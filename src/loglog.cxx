#include <cstdlib>
// Module:  Log4CPLUS
// File:    loglog.cxx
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

#include <log4cplus/streams.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/thread/threads.h>
#include <log4cplus/internal/env.h>
#include <log4cplus/consoleappender.h>
#include <log4cplus/exception.h>
#include <ostream>
#include <stdexcept>


namespace log4cplus::helpers {

namespace
{

static tchar const PREFIX[] = LOG4CPLUS_TEXT("log4cplus: ");
static tchar const WARN_PREFIX[] = LOG4CPLUS_TEXT("log4cplus:WARN ");
static tchar const ERR_PREFIX[] = LOG4CPLUS_TEXT("log4cplus:ERROR ");

} // namespace


LogLog *
LogLog::getLogLog()
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLog::LogLog()
    : debugEnabled(TriUndef)
    , quietMode(TriUndef)
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLog::~LogLog() = default;


void
LogLog::setInternalDebugging(bool enabled)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::setQuietMode(bool quietModeVal)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::debug(const log4cplus::tstring& msg) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::debug(tchar const * msg) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::warn(const log4cplus::tstring& msg) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::warn(tchar const * msg) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::error(const log4cplus::tstring& msg, bool throw_flag) const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::error(tchar const * msg, bool throw_flag) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
LogLog::get_quiet_mode () const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
LogLog::get_not_quiet_mode () const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
LogLog::get_debug_mode () const
{
    __builtin_trap() /* STUB: not implemented */;
}


void
LogLog::set_tristate_from_env (TriState * result, tchar const * envvar_name)
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename StringType>
void
LogLog::logging_worker (tostream & os, bool (LogLog:: * cond) () const,
    tchar const * prefix, StringType const & msg, bool throw_flag) const
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::helpers
