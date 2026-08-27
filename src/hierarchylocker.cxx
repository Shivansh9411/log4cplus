#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    hierarchylocker.cxx
// Created: 8/2003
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

#include <log4cplus/hierarchylocker.h>
#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggerimpl.h>
#include <log4cplus/thread/syncprims-pub-impl.h>


namespace log4cplus
{


//////////////////////////////////////////////////////////////////////////////
// HierarchyLocker ctor and dtor
//////////////////////////////////////////////////////////////////////////////

HierarchyLocker::HierarchyLocker(Hierarchy& _h)
: h(_h),
  hierarchyLocker(h.hashtable_mutex)
{
    __builtin_trap() /* STUB: not implemented */;
}


HierarchyLocker::~HierarchyLocker() LOG4CPLUS_NOEXCEPT_FALSE
{
    try {
        for (auto & logger : loggerList)
            logger.value->appender_list_mutex.unlock ();
    }
    catch(...) {
        helpers::getLogLog().error(LOG4CPLUS_TEXT("HierarchyLocker::dtor()- An error occurred while unlocking"));
        throw;
    }
}

void
HierarchyLocker::resetConfiguration()
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
HierarchyLocker::getInstance(const tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
HierarchyLocker::getInstance(const tstring& name, spi::LoggerFactory& factory)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
HierarchyLocker::addAppender(Logger& logger, SharedAppenderPtr& appender)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
