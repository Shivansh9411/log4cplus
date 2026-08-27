#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    timehelper.cxx
// Created: 4/2003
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

#include <log4cplus/helpers/timehelper.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/streams.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/internal/internal.h>

#include <algorithm>
#include <vector>
#include <iomanip>
#include <utility>
#include <cassert>
#include <cerrno>
#if defined (UNICODE)
#include <cwchar>
#endif

#if defined (LOG4CPLUS_HAVE_SYS_TYPES_H)
#include <sys/types.h>
#endif

#if defined(LOG4CPLUS_HAVE_SYS_TIME_H)
#include <sys/time.h>
#endif

#if defined (LOG4CPLUS_HAVE_SYS_TIMEB_H)
#include <sys/timeb.h>
#endif

#if defined(LOG4CPLUS_HAVE_GMTIME_R) && !defined(LOG4CPLUS_SINGLE_THREADED)
#define LOG4CPLUS_NEED_GMTIME_R
#endif

#if defined(LOG4CPLUS_HAVE_LOCALTIME_R) && !defined(LOG4CPLUS_SINGLE_THREADED)
#define LOG4CPLUS_NEED_LOCALTIME_R
#endif

#include <log4cplus/config/windowsh-inc.h>


namespace log4cplus::helpers {

using std::mktime;
using std::gmtime;
using std::localtime;
#if defined (UNICODE)
using std::wcsftime;
#else
using std::strftime;
#endif


Time
from_struct_tm (tm * t)
{
    __builtin_trap() /* STUB: not implemented */;
}

void
gmTime (tm* t, Time const & the_time)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
localTime (tm* t, Time const & the_time)
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace
{


static log4cplus::tstring const padding_zeros[4] =
{
    { LOG4CPLUS_TEXT("000") },
    { LOG4CPLUS_TEXT("00") },
    { LOG4CPLUS_TEXT("0") },
    { }
};


static log4cplus::tstring const uc_q_padding_zeros[4] =
{
    { LOG4CPLUS_TEXT(".000") },
    { LOG4CPLUS_TEXT(".00") },
    { LOG4CPLUS_TEXT(".0") },
    { LOG4CPLUS_TEXT(".") }
};


static
void
build_q_value (log4cplus::tstring & q_str, long tv_usec)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
build_uc_q_value (log4cplus::tstring & uc_q_str, long tv_usec,
    log4cplus::tstring & tmp)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


log4cplus::tstring
getFormattedTime(const log4cplus::tstring& fmt_orig,
    Time const & the_time, bool use_gmtime)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::helpers
