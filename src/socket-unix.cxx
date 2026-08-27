#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    socket-unix.cxx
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
#if defined (LOG4CPLUS_USE_BSD_SOCKETS)

#include <cstring>
#include <vector>
#include <algorithm>
#include <cerrno>
#include <limits>
#include <log4cplus/internal/socket.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/helpers/stringhelper.h>

#ifdef LOG4CPLUS_HAVE_SYS_TYPES_H
#include <sys/types.h>
#endif

#ifdef LOG4CPLUS_HAVE_SYS_SOCKET_H
#include <sys/socket.h>
#endif

#if defined (LOG4CPLUS_HAVE_NETINET_IN_H)
#include <netinet/in.h>
#endif

#if defined (LOG4CPLUS_HAVE_NETINET_TCP_H)
#include <netinet/tcp.h>
#endif

#if defined (LOG4CPLUS_HAVE_ARPA_INET_H)
#include <arpa/inet.h>
#endif

#if defined (LOG4CPLUS_HAVE_ERRNO_H)
#include <errno.h>
#endif

#ifdef LOG4CPLUS_HAVE_NETDB_H
#include <netdb.h>
#endif

#ifdef LOG4CPLUS_HAVE_FCNTL_H
#include <fcntl.h>
#endif

#ifdef LOG4CPLUS_HAVE_UNISTD_H
#include <unistd.h>
#endif

#ifdef LOG4CPLUS_HAVE_POLL_H
#include <poll.h>
#endif


namespace log4cplus::helpers {

// from lockfile.cxx
LOG4CPLUS_PRIVATE bool trySetCloseOnExec (int fd);


namespace
{

static
bool
set_no_sigpipe (os_socket_type sock)
{
    __builtin_trap() /* STUB: not implemented */;
}

static
int
get_host_by_name (char const * hostname, std::string * name,
    struct sockaddr_in * addr)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


/////////////////////////////////////////////////////////////////////////////
// Global Methods
/////////////////////////////////////////////////////////////////////////////

int const TYPE_SOCK_CLOEXEC =
#if defined (SOCK_CLOEXEC)
        SOCK_CLOEXEC
#else
        0
#endif
        ;


SOCKET_TYPE
openSocket(tstring const & host, unsigned short port, bool udp, bool ipv6,
    SocketState& state)
{
    __builtin_trap() /* STUB: not implemented */;
}


SOCKET_TYPE
connectSocket(const tstring& hostn, unsigned short port, bool udp, bool ipv6,
    SocketState& state)
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace
{

//! Helper for accept_wrap().
template <typename T, typename U>
struct socklen_var
{
    using type = T;
};


template <typename U>
struct socklen_var<void, U>
{
    using type = U;
};


// Some systems like HP-UX have socklen_t but accept() does not use it
// as type of its 3rd parameter. This wrapper works around this
// incompatibility.
template <typename accept_sockaddr_ptr_type, typename accept_socklen_type>
static
os_socket_type
accept_wrap (
    int (* accept_func) (int, accept_sockaddr_ptr_type, accept_socklen_type *),
    os_socket_type sock, struct sockaddr * sa, socklen_t * len)
{
    __builtin_trap() /* STUB: not implemented */;
}

// Overload for `accept4()`.
template <typename accept_sockaddr_ptr_type, typename accept_socklen_type>
static
os_socket_type
accept_wrap (
    int (* accept_func) (int, accept_sockaddr_ptr_type, accept_socklen_type *,
        int),
    os_socket_type sock, struct sockaddr * sa, socklen_t * len)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


SOCKET_TYPE
acceptSocket(SOCKET_TYPE sock, SocketState& state)
{
    __builtin_trap() /* STUB: not implemented */;
}



int
closeSocket(SOCKET_TYPE sock)
{
    __builtin_trap() /* STUB: not implemented */;
}


int
shutdownSocket(SOCKET_TYPE sock)
{
    __builtin_trap() /* STUB: not implemented */;
}


long
read(SOCKET_TYPE sock, SocketBuffer& buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}



long
write(SOCKET_TYPE sock, const SocketBuffer& buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}


long
write(SOCKET_TYPE sock, std::size_t bufferCount,
    SocketBuffer const * const * buffers)
{
    __builtin_trap() /* STUB: not implemented */;
}


long
write(SOCKET_TYPE sock, const std::string & buffer)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::optional<tstring>
getHostname (bool fqdn)
{
    __builtin_trap() /* STUB: not implemented */;
}


int
setTCPNoDelay (SOCKET_TYPE sock, bool val)
{
    __builtin_trap() /* STUB: not implemented */;
}


//
// ServerSocket OS dependent stuff
//

ServerSocket::ServerSocket(unsigned short port, bool udp /*= false*/,
    bool ipv6 /*= false*/, tstring const & host /*= tstring ()*/)
{
    __builtin_trap() /* STUB: not implemented */;
}

Socket
ServerSocket::accept ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ServerSocket::interruptAccept ()
{
    __builtin_trap() /* STUB: not implemented */;
}


ServerSocket::~ServerSocket()
{
    if (interruptHandles[0] != -1)
        ::close (to_os_socket (interruptHandles[0]));

    if (interruptHandles[1] != -1)
        ::close (to_os_socket (interruptHandles[1]));
}

} // namespace log4cplus

#endif // LOG4CPLUS_USE_BSD_SOCKETS
