// Module:  Log4CPLUS
// File:    socket-win32.cxx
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

#include <log4cplus/config.hxx>
#if defined (LOG4CPLUS_USE_WINSOCK)

#include <cassert>
#include <cerrno>
#include <vector>
#include <cstring>
#include <atomic>
#include <log4cplus/internal/socket.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/thread/threads.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/internal/internal.h>


/////////////////////////////////////////////////////////////////////////////
// file LOCAL Classes
/////////////////////////////////////////////////////////////////////////////

namespace
{

enum WSInitStates
{
    WS_UNINITIALIZED,
    WS_INITIALIZING,
    WS_INITIALIZED
};


static WSADATA wsa;
static std::atomic<WSInitStates> winsock_state (WS_UNINITIALIZED);


static inline
WSInitStates
interlocked_compare_exchange (std::atomic<WSInitStates> & var,
    WSInitStates expected, WSInitStates desired)
{ __builtin_trap() /* STUB: not implemented */; }



static
void
init_winsock_worker ()
{ __builtin_trap() /* STUB: not implemented */; }


static
void
init_winsock ()
{ __builtin_trap() /* STUB: not implemented */; }


struct WinSockInitializer
{
    ~WinSockInitializer ()
    { __builtin_trap() /* STUB: not implemented */; }

    static WinSockInitializer winSockInitializer;
};


WinSockInitializer WinSockInitializer::winSockInitializer;


} // namespace


namespace log4cplus { namespace helpers {


/////////////////////////////////////////////////////////////////////////////
// Global Methods
/////////////////////////////////////////////////////////////////////////////

SOCKET_TYPE
openSocket(tstring const & host, unsigned short port, bool udp, bool ipv6,
    SocketState& state)
{ __builtin_trap() /* STUB: not implemented */; }


SOCKET_TYPE
connectSocket(const tstring& hostn, unsigned short port, bool udp, bool ipv6,
    SocketState& state)
{ __builtin_trap() /* STUB: not implemented */; }


SOCKET_TYPE
acceptSocket(SOCKET_TYPE sock, SocketState & state)
{ __builtin_trap() /* STUB: not implemented */; }



int
closeSocket(SOCKET_TYPE sock)
{ __builtin_trap() /* STUB: not implemented */; }


int
shutdownSocket(SOCKET_TYPE sock)
{ __builtin_trap() /* STUB: not implemented */; }


long
read(SOCKET_TYPE sock, SocketBuffer& buffer)
{ __builtin_trap() /* STUB: not implemented */; }



long
write(SOCKET_TYPE sock, const SocketBuffer& buffer)
{ __builtin_trap() /* STUB: not implemented */; }


long
write (SOCKET_TYPE sock, std::size_t bufferCount,
    SocketBuffer const * const * buffers)
{ __builtin_trap() /* STUB: not implemented */; }


long
write(SOCKET_TYPE sock, const std::string & buffer)
{ __builtin_trap() /* STUB: not implemented */; }


static
bool
verifyWindowsVersionAtLeast (DWORD major, DWORD minor)
{ __builtin_trap() /* STUB: not implemented */; }


std::optional<tstring>
getHostname (bool fqdn)
{ __builtin_trap() /* STUB: not implemented */; }


int
setTCPNoDelay (SOCKET_TYPE sock, bool val)
{ __builtin_trap() /* STUB: not implemented */; }


//
// ServerSocket OS dependent stuff
//

namespace
{

static
bool
setSocketBlocking (SOCKET_TYPE s)
{ __builtin_trap() /* STUB: not implemented */; }

static
bool
removeSocketEvents (SOCKET_TYPE s, HANDLE ev)
{ __builtin_trap() /* STUB: not implemented */; }


static
bool
socketEventHandlingCleanup (SOCKET_TYPE s, HANDLE ev)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace


ServerSocket::ServerSocket(unsigned short port, bool udp /*= false*/,
    bool ipv6 /*= false*/, tstring const & host /*= tstring ()*/)
{ __builtin_trap() /* STUB: not implemented */; }

Socket
ServerSocket::accept ()
{ __builtin_trap() /* STUB: not implemented */; }


void
ServerSocket::interruptAccept ()
{ __builtin_trap() /* STUB: not implemented */; }


ServerSocket::~ServerSocket()
{ __builtin_trap() /* STUB: not implemented */; }



} } // namespace log4cplus { namespace helpers {

#endif // LOG4CPLUS_USE_WINSOCK
