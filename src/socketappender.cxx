// Module:  Log4CPLUS
// File:    socketappender.cxx
// Created: 5/2003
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

#include <cstdlib>
#include <stdexcept>
#include <log4cplus/socketappender.h>
#include <log4cplus/layout.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/internal/internal.h>


namespace log4cplus {

int const LOG4CPLUS_MESSAGE_VERSION = 3;


//////////////////////////////////////////////////////////////////////////////
// SocketAppender ctors and dtor
//////////////////////////////////////////////////////////////////////////////

SocketAppender::SocketAppender(const tstring& host_,
    unsigned short port_, const tstring& serverName_, bool ipv6_ /*= false*/)
    : host(host_)
    , port(port_)
    , serverName(serverName_)
    , ipv6(ipv6_)
{
    __builtin_trap() /* STUB: not implemented */;
}



SocketAppender::SocketAppender(const helpers::Properties & properties)
 : Appender(properties),
   port(9998)
{
    __builtin_trap() /* STUB: not implemented */;
}



SocketAppender::~SocketAppender()
{
    destructorImpl();
}



//////////////////////////////////////////////////////////////////////////////
// SocketAppender public methods
//////////////////////////////////////////////////////////////////////////////

void
SocketAppender::close()
{
    __builtin_trap() /* STUB: not implemented */;
}



//////////////////////////////////////////////////////////////////////////////
// SocketAppender protected methods
//////////////////////////////////////////////////////////////////////////////

void
SocketAppender::openSocket()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
SocketAppender::initConnector ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
SocketAppender::append(const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if ! defined (LOG4CPLUS_SINGLE_THREADED)
thread::Mutex const &
SocketAppender::ctcGetAccessMutex () const
{
    __builtin_trap() /* STUB: not implemented */;
}


helpers::Socket &
SocketAppender::ctcGetSocket ()
{
    __builtin_trap() /* STUB: not implemented */;
}


helpers::Socket
SocketAppender::ctcConnect ()
{
    __builtin_trap() /* STUB: not implemented */;
}

void
SocketAppender::ctcSetConnected ()
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif


/////////////////////////////////////////////////////////////////////////////
// namespace helpers methods
/////////////////////////////////////////////////////////////////////////////

namespace helpers
{


void
convertToBuffer(SocketBuffer & buffer,
    const spi::InternalLoggingEvent& event,
    const tstring& serverName)
{
    __builtin_trap() /* STUB: not implemented */;
}


spi::InternalLoggingEvent
readFromBuffer(SocketBuffer& buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace helpers


} // namespace log4cplus
