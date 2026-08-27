// Module:  LOG4CPLUS
// File:    nteventlogappender.cxx
// Created: 4/2003
// Author:  Michael CATANZARITI
//
// Copyright 2003-2017 Michael CATANZARITI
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

#include <log4cplus/config.hxx>
#if defined (LOG4CPLUS_HAVE_NT_EVENT_LOG)

#include <log4cplus/nteventlogappender.h>
#include <log4cplus/loglevel.h>
#include <log4cplus/streams.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <sstream>
#include <cstdlib>


namespace log4cplus
{


//////////////////////////////////////////////////////////////////////////////
// File LOCAL methods
//////////////////////////////////////////////////////////////////////////////

namespace {

    static
    bool
    copySID(SID** ppDstSid, SID* pSrcSid)
    { __builtin_trap() /* STUB: not implemented */; }


    static
    bool
    GetCurrentUserSID(SID** ppSid)
    { __builtin_trap() /* STUB: not implemented */; }


    static
    HKEY
    regGetKey(const tstring& subkey, DWORD* disposition)
    { __builtin_trap() /* STUB: not implemented */; }


    static
    void
    regSetString(HKEY hkey, const tstring& name, const tstring& value)
    { __builtin_trap() /* STUB: not implemented */; }


    static
    void
    regSetDword(HKEY hkey, const tstring& name, DWORD value)
    { __builtin_trap() /* STUB: not implemented */; }

}



//////////////////////////////////////////////////////////////////////////////
// NTEventLogAppender ctor and dtor
//////////////////////////////////////////////////////////////////////////////

NTEventLogAppender::NTEventLogAppender(const tstring& server,
                                       const tstring& log,
                                       const tstring& source)
: server(server),
  log(log),
  source(source),
  hEventLog(NULL),
  pCurrentUserSID(nullptr)
{ __builtin_trap() /* STUB: not implemented */; }



NTEventLogAppender::NTEventLogAppender(const helpers::Properties & properties)
: Appender(properties),
  hEventLog(NULL),
  pCurrentUserSID(nullptr)
{ __builtin_trap() /* STUB: not implemented */; }



void
NTEventLogAppender::init()
{ __builtin_trap() /* STUB: not implemented */; }



NTEventLogAppender::~NTEventLogAppender()
{ __builtin_trap() /* STUB: not implemented */; }



//////////////////////////////////////////////////////////////////////////////
// NTEventLogAppender public methods
//////////////////////////////////////////////////////////////////////////////

void
NTEventLogAppender::close()
{ __builtin_trap() /* STUB: not implemented */; }



//////////////////////////////////////////////////////////////////////////////
// NTEventLogAppender protected methods
//////////////////////////////////////////////////////////////////////////////

void
NTEventLogAppender::append(const spi::InternalLoggingEvent& event)
{ __builtin_trap() /* STUB: not implemented */; }




WORD
NTEventLogAppender::getEventType(const spi::InternalLoggingEvent& event)
{ __builtin_trap() /* STUB: not implemented */; }



WORD
NTEventLogAppender::getEventCategory(const spi::InternalLoggingEvent& event)
{ __builtin_trap() /* STUB: not implemented */; }


// Add this source with appropriate configuration keys to the registry.
void
NTEventLogAppender::addRegistryInfo()
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace log4cplus


#endif // LOG4CPLUS_HAVE_NT_EVENT_LOG
