#include <cstdlib>
// Module:  Log4CPLUS
// File:    fileappender.cxx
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

#include <log4cplus/fileappender.h>
#include <log4cplus/layout.h>
#include <log4cplus/streams.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/timehelper.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/helpers/fileinfo.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/internal/env.h>
#include <algorithm>
#include <memory>
#include <sstream>
#include <cstdio>
#include <stdexcept>
#include <cmath> // std::fmod
#include <filesystem>

// For _wrename() and _wremove() on Windows.
#include <stdio.h>
#include <cerrno>
#ifdef LOG4CPLUS_HAVE_ERRNO_H
#include <errno.h>
#endif

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus
{

using helpers::Properties;
using helpers::Time;


const long DEFAULT_ROLLING_LOG_SIZE = 10 * 1024 * 1024L;
const long MINIMUM_ROLLING_LOG_SIZE = 200*1024L;


///////////////////////////////////////////////////////////////////////////////
// File LOCAL definitions
///////////////////////////////////////////////////////////////////////////////

namespace
{

long const LOG4CPLUS_FILE_NOT_FOUND = ENOENT;


static
long
file_rename (tstring const & src, tstring const & target)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
long
file_remove (tstring const & src)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
loglog_renaming_result (helpers::LogLog & loglog, tstring const & src,
    tstring const & target, long ret)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
loglog_opening_result (helpers::LogLog & loglog,
    log4cplus::tostream const & os, tstring const & filename)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
rolloverFiles(const tstring& filename, unsigned int maxBackupIndex)
{
    __builtin_trap() /* STUB: not implemented */;
} // end rolloverFiles()

} // namespace


///////////////////////////////////////////////////////////////////////////////
// FileAppenderBase ctors and dtor
///////////////////////////////////////////////////////////////////////////////

FileAppenderBase::FileAppenderBase(const tstring& filename_,
    std::ios_base::openmode mode_, bool immediateFlush_, bool createDirs_)
    : immediateFlush(immediateFlush_)
    , createDirs (createDirs_)
    , reopenDelay(1)
    , bufferSize (0)
    , buffer (nullptr)
    , filename(filename_)
    , localeName (LOG4CPLUS_TEXT ("DEFAULT"))
    , fileOpenMode(mode_)
{
    __builtin_trap() /* STUB: not implemented */;
}


FileAppenderBase::FileAppenderBase(const Properties& props,
                                   std::ios_base::openmode mode_)
    : Appender(props)
    , immediateFlush(true)
    , createDirs (false)
    , reopenDelay(1)
    , bufferSize (0)
    , buffer (nullptr)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
FileAppenderBase::init()
{
    __builtin_trap() /* STUB: not implemented */;
}

///////////////////////////////////////////////////////////////////////////////
// FileAppenderBase public methods
///////////////////////////////////////////////////////////////////////////////

void
FileAppenderBase::close()
{
    __builtin_trap() /* STUB: not implemented */;
}


std::locale
FileAppenderBase::imbue(std::locale const& loc)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::locale
FileAppenderBase::getloc () const
{
    __builtin_trap() /* STUB: not implemented */;
}


///////////////////////////////////////////////////////////////////////////////
// FileAppenderBase protected methods
///////////////////////////////////////////////////////////////////////////////

// This method does not need to be locked since it is called by
// doAppend() which performs the locking
void
FileAppenderBase::append(const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}

void
FileAppenderBase::open(std::ios_base::openmode mode)
{
    __builtin_trap() /* STUB: not implemented */;
}

bool
FileAppenderBase::reopen()
{
    __builtin_trap() /* STUB: not implemented */;
}

///////////////////////////////////////////////////////////////////////////////
// FileAppender ctors and dtor
///////////////////////////////////////////////////////////////////////////////

FileAppender::FileAppender(
    const tstring& filename_,
    std::ios_base::openmode mode_,
    bool immediateFlush_,
    bool createDirs_)
    : FileAppenderBase(filename_, mode_, immediateFlush_, createDirs_)
{
    __builtin_trap() /* STUB: not implemented */;
}


FileAppender::FileAppender(
    const Properties& props,
    std::ios_base::openmode mode_)
    : FileAppenderBase(props, mode_)
{
    __builtin_trap() /* STUB: not implemented */;
}

FileAppender::~FileAppender()
{
    destructorImpl();
}

///////////////////////////////////////////////////////////////////////////////
// FileAppender protected methods
///////////////////////////////////////////////////////////////////////////////

void
FileAppender::init()
{
    __builtin_trap() /* STUB: not implemented */;
}

///////////////////////////////////////////////////////////////////////////////
// RollingFileAppender ctors and dtor
///////////////////////////////////////////////////////////////////////////////

RollingFileAppender::RollingFileAppender(const tstring& filename_,
    long maxFileSize_, int maxBackupIndex_, bool immediateFlush_,
    bool createDirs_)
    : FileAppender(filename_, std::ios_base::app, immediateFlush_, createDirs_)
{
    __builtin_trap() /* STUB: not implemented */;
}


RollingFileAppender::RollingFileAppender(const Properties& properties)
    : FileAppender(properties, std::ios_base::app)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
RollingFileAppender::init(long maxFileSize_, int maxBackupIndex_)
{
    __builtin_trap() /* STUB: not implemented */;
}


RollingFileAppender::~RollingFileAppender()
{
    destructorImpl();
}


///////////////////////////////////////////////////////////////////////////////
// RollingFileAppender protected methods
///////////////////////////////////////////////////////////////////////////////

// This method does not need to be locked since it is called by
// doAppend() which performs the locking
void
RollingFileAppender::append(const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
RollingFileAppender::rollover(bool alreadyLocked)
{
    __builtin_trap() /* STUB: not implemented */;
}


///////////////////////////////////////////////////////////////////////////////
// DailyRollingFileAppender ctors and dtor
///////////////////////////////////////////////////////////////////////////////

DailyRollingFileAppender::DailyRollingFileAppender(
    const tstring& filename_, DailyRollingFileSchedule schedule_,
    bool immediateFlush_, int maxBackupIndex_, bool createDirs_,
    bool rollOnClose_, const tstring& datePattern_)
    : FileAppender(filename_, std::ios_base::app, immediateFlush_, createDirs_)
    , maxBackupIndex(maxBackupIndex_)
    , rollOnClose(rollOnClose_)
    , datePattern(datePattern_)
{
    __builtin_trap() /* STUB: not implemented */;
}



DailyRollingFileAppender::DailyRollingFileAppender(
    const Properties& properties)
    : FileAppender(properties, std::ios_base::app)
    , maxBackupIndex(10)
    , rollOnClose(true)
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace
{


static
Time
round_time (Time const & t_, helpers::chrono::seconds seconds)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
Time
round_time_and_add (Time const & t, helpers::chrono::seconds const & seconds)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
std::chrono::seconds
local_time_offset (Time const & t)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
Time
adjust_for_time_zone (Time const & t, std::chrono::seconds const & tzoffset)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


void
DailyRollingFileAppender::init(DailyRollingFileSchedule sch)
{
    __builtin_trap() /* STUB: not implemented */;
}



DailyRollingFileAppender::~DailyRollingFileAppender()
{
    destructorImpl();
}




///////////////////////////////////////////////////////////////////////////////
// DailyRollingFileAppender public methods
///////////////////////////////////////////////////////////////////////////////

void
DailyRollingFileAppender::close()
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// DailyRollingFileAppender protected methods
///////////////////////////////////////////////////////////////////////////////

// This method does not need to be locked since it is called by
// doAppend() which performs the locking
void
DailyRollingFileAppender::append(const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
DailyRollingFileAppender::rollover(bool alreadyLocked)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
Time
calculateNextRolloverTime(const Time& t, DailyRollingFileSchedule schedule)
{
    __builtin_trap() /* STUB: not implemented */;
}


Time
DailyRollingFileAppender::calculateNextRolloverTime(const Time& t) const
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring
DailyRollingFileAppender::getFilename(const Time& t) const
{
    __builtin_trap() /* STUB: not implemented */;
}

///////////////////////////////////////////////////////////////////////////////
// TimeBasedRollingFileAppender utility functions
///////////////////////////////////////////////////////////////////////////////

static tstring
preprocessDateTimePattern(const tstring_view& pattern, DailyRollingFileSchedule& schedule)
{
    __builtin_trap() /* STUB: not implemented */;
}

static tstring
preprocessFilenamePattern(const tstring_view& pattern, DailyRollingFileSchedule& schedule)
{
    __builtin_trap() /* STUB: not implemented */;
}


///////////////////////////////////////////////////////////////////////////////
// TimeBasedRollingFileAppender ctors and dtor
///////////////////////////////////////////////////////////////////////////////

TimeBasedRollingFileAppender::TimeBasedRollingFileAppender(
    const tstring& filename_,
    const tstring& filenamePattern_,
    int maxHistory_,
    bool cleanHistoryOnStart_,
    bool immediateFlush_,
    bool createDirs_,
    bool rollOnClose_)
    : FileAppenderBase(filename_, std::ios_base::app, immediateFlush_, createDirs_)
    , filenamePattern(filenamePattern_)
    , schedule(DailyRollingFileSchedule::DAILY)
    , maxHistory(maxHistory_)
    , cleanHistoryOnStart(cleanHistoryOnStart_)
    , rollOnClose(rollOnClose_)
{
    __builtin_trap() /* STUB: not implemented */;
}

TimeBasedRollingFileAppender::TimeBasedRollingFileAppender(
    const log4cplus::helpers::Properties& properties)
    : FileAppenderBase(properties, std::ios_base::app)
    , filenamePattern(LOG4CPLUS_TEXT("%d.log"))
    , schedule(DailyRollingFileSchedule::DAILY)
    , maxHistory(10)
    , cleanHistoryOnStart(false)
    , rollOnClose(true)
{
    __builtin_trap() /* STUB: not implemented */;
}

TimeBasedRollingFileAppender::~TimeBasedRollingFileAppender()
{
    destructorImpl();
}

///////////////////////////////////////////////////////////////////////////////
// TimeBasedRollingFileAppender protected methods
///////////////////////////////////////////////////////////////////////////////

void
TimeBasedRollingFileAppender::init()
{
    __builtin_trap() /* STUB: not implemented */;
}

void
TimeBasedRollingFileAppender::append(const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}

void
TimeBasedRollingFileAppender::open(std::ios_base::openmode mode)
{
    __builtin_trap() /* STUB: not implemented */;
}

void
TimeBasedRollingFileAppender::close()
{
    __builtin_trap() /* STUB: not implemented */;
}

void
TimeBasedRollingFileAppender::rollover(bool alreadyLocked)
{
    __builtin_trap() /* STUB: not implemented */;
}

void
TimeBasedRollingFileAppender::clean(Time time)
{
    __builtin_trap() /* STUB: not implemented */;
}

Time::duration
TimeBasedRollingFileAppender::getRolloverPeriodDuration() const
{
    __builtin_trap() /* STUB: not implemented */;
}

Time
TimeBasedRollingFileAppender::calculateNextRolloverTime(const Time& t) const
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("TimeBasedRollingFileAppender", "[appender]")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif


} // namespace log4cplus
