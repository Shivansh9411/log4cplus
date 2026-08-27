#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    clogger.cxx
// Created: 01/2011
// Author:  Jens Rehsack
//
//
// Copyright 2011-2017 Jens Rehsack & Tad E. Smith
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
#include <log4cplus/clogger.h>
#include <log4cplus/appender.h>
#include <log4cplus/hierarchylocker.h>
#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggerimpl.h>
#include <log4cplus/configurator.h>
#include <log4cplus/streams.h>
#include <log4cplus/helpers/snprintf.h>
#include <log4cplus/initializer.h>
#include <log4cplus/callbackappender.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/internal/customloglevelmanager.h>

#include <cerrno>
#include <cstdio>
#include <cstdarg>
#include <cstring>

#include <sstream>
#include <map>

using namespace log4cplus;
using namespace log4cplus::helpers;


LOG4CPLUS_EXPORT void *
log4cplus_initialize(void)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_deinitialize(void * initializer_)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_file_configure(const log4cplus_char_t *pathname)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_file_reconfigure(const log4cplus_char_t *pathname)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_str_configure(const log4cplus_char_t *config)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_str_reconfigure(const log4cplus_char_t *config)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_basic_configure(void)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_basic_reconfigure(int logToStdErr)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT void
log4cplus_shutdown(void)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_add_callback_appender(const log4cplus_char_t * logger_name,
    log4cplus_log_event_callback_t callback, void * cookie)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_logger_exists(const log4cplus_char_t *name)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_logger_is_enabled_for(const log4cplus_char_t *name, loglevel_t ll)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_logger_log(const log4cplus_char_t *name, loglevel_t ll,
    const log4cplus_char_t *msgfmt, ...)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_logger_log_str(const log4cplus_char_t *name,
    log4cplus_loglevel_t ll, const log4cplus_char_t *msg)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_logger_force_log(const log4cplus_char_t *name, loglevel_t ll,
    const log4cplus_char_t *msgfmt, ...)
{
    __builtin_trap() /* STUB: not implemented */;
}


LOG4CPLUS_EXPORT int
log4cplus_logger_force_log_str(const log4cplus_char_t *name, loglevel_t ll,
    const log4cplus_char_t *msg)
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace log4cplus::internal {

CustomLogLevelManager::CustomLogLevelManager ()
    : pushed_methods (false)
{
    __builtin_trap() /* STUB: not implemented */;
}


CustomLogLevelManager::~CustomLogLevelManager () = default;


bool
CustomLogLevelManager::add(LogLevel ll, tstring const &nm)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
CustomLogLevelManager::remove(LogLevel ll, tstring const &nm)
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
CustomLogLevelManager::toString (LogLevel ll) const
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLevel
CustomLogLevelManager::fromString (const log4cplus::tstring_view& nm) const
{
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace log4cplus


LOG4CPLUS_EXPORT int
log4cplus_add_log_level(unsigned int ll, const log4cplus_char_t *ll_name)
{
    __builtin_trap() /* STUB: not implemented */;
}

LOG4CPLUS_EXPORT int
log4cplus_remove_log_level(unsigned int ll, const log4cplus_char_t *ll_name)
{
    __builtin_trap() /* STUB: not implemented */;
}
