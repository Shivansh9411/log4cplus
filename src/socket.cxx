#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    socket.cxx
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

#include <log4cplus/helpers/loglog.h>
#include <log4cplus/internal/socket.h>
#include <log4cplus/internal/internal.h>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif

namespace log4cplus::helpers {


extern LOG4CPLUS_EXPORT SOCKET_TYPE const INVALID_SOCKET_VALUE
#if defined(_WIN32)
    = static_cast<SOCKET_TYPE>(INVALID_SOCKET);
#else
    = static_cast<SOCKET_TYPE>(-1);
#endif


//////////////////////////////////////////////////////////////////////////////
// AbstractSocket ctors and dtor
//////////////////////////////////////////////////////////////////////////////

AbstractSocket::AbstractSocket()
    : sock(INVALID_SOCKET_VALUE),
      state(SocketState::not_opened),
      err(0)
{
    __builtin_trap() /* STUB: not implemented */;
}



AbstractSocket::AbstractSocket(SOCKET_TYPE sock_, SocketState state_, int err_)
    : sock(sock_),
      state(state_),
      err(err_)
{
    __builtin_trap() /* STUB: not implemented */;
}



AbstractSocket::AbstractSocket(AbstractSocket && rhs) LOG4CPLUS_NOEXCEPT
    : AbstractSocket ()
{
    swap (rhs);
}


AbstractSocket::~AbstractSocket()
{
    close();
}



//////////////////////////////////////////////////////////////////////////////
// AbstractSocket methods
//////////////////////////////////////////////////////////////////////////////

void
AbstractSocket::close()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
AbstractSocket::shutdown()
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
AbstractSocket::isOpen() const
{
    __builtin_trap() /* STUB: not implemented */;
}


AbstractSocket &
AbstractSocket::operator = (AbstractSocket && rhs) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


void
AbstractSocket::swap (AbstractSocket & rhs)
{
    __builtin_trap() /* STUB: not implemented */;
}


//////////////////////////////////////////////////////////////////////////////
// Socket ctors and dtor
//////////////////////////////////////////////////////////////////////////////

Socket::Socket()
    : AbstractSocket()
{
    __builtin_trap() /* STUB: not implemented */;
}


Socket::Socket(const tstring& address, unsigned short port,
    bool udp /*= false*/, bool ipv6 /*= false */)
    : AbstractSocket()
{
    __builtin_trap() /* STUB: not implemented */;
}


Socket::Socket(SOCKET_TYPE sock_, SocketState state_, int err_)
    : AbstractSocket(sock_, state_, err_)
{
    __builtin_trap() /* STUB: not implemented */;
}


Socket::Socket (Socket && other) LOG4CPLUS_NOEXCEPT
    : AbstractSocket (std::move (other))
{ }


Socket::~Socket() = default;


Socket &
Socket::operator = (Socket && other) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


//////////////////////////////////////////////////////////////////////////////
// Socket methods
//////////////////////////////////////////////////////////////////////////////

bool
Socket::read(SocketBuffer& buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}



bool
Socket::write(const SocketBuffer& buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Socket::write(std::size_t bufferCount, SocketBuffer const * const * buffers)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Socket::write(const std::string & buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}


//
//
//

ServerSocket::ServerSocket (ServerSocket && other) LOG4CPLUS_NOEXCEPT
    : AbstractSocket (std::move (other))
{
    interruptHandles[0] = -1;
    interruptHandles[1] = -1;
    interruptHandles.swap (other.interruptHandles);
}


ServerSocket &
ServerSocket::operator = (ServerSocket && other) LOG4CPLUS_NOEXCEPT
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ServerSocket::swap (ServerSocket & other)
{
    __builtin_trap() /* STUB: not implemented */;
}


//
//
//

SOCKET_TYPE
openSocket(unsigned short port, bool udp, bool ipv6, SocketState& state)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("Socket", "[sockets]")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif // LOG4CPLUS_WITH_UNIT_TESTS


} // namespace log4cplus::helpers
