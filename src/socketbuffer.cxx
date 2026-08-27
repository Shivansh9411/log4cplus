#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    socketbuffer.cxx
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

#include <cstring>
#include <limits>
#include <utility>
#include <log4cplus/helpers/socketbuffer.h>
#include <log4cplus/helpers/loglog.h>

#if defined (LOG4CPLUS_HAVE_SYS_TYPES_H)
#include <sys/types.h>
#endif

#if !defined(_WIN32)
#  include <netdb.h>
#else
#  include <log4cplus/config/windowsh-inc.h>
#endif

#if defined (LOG4CPLUS_HAVE_NETINET_IN_H)
#include <netinet/in.h>
#endif

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus::helpers {


//////////////////////////////////////////////////////////////////////////////
// SocketBuffer ctors and dtor
//////////////////////////////////////////////////////////////////////////////

SocketBuffer::SocketBuffer(std::size_t maxsize_)
: maxsize(maxsize_),
  size(0),
  pos(0),
  buffer(new char[maxsize])
{
    __builtin_trap() /* STUB: not implemented */;
}


SocketBuffer::~SocketBuffer()
{
    delete [] buffer;
}


//////////////////////////////////////////////////////////////////////////////
// SocketBuffer methods
//////////////////////////////////////////////////////////////////////////////

unsigned char
SocketBuffer::readByte()
{
    __builtin_trap() /* STUB: not implemented */;
}



unsigned short
SocketBuffer::readShort()
{
    __builtin_trap() /* STUB: not implemented */;
}



unsigned int
SocketBuffer::readInt()
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring
SocketBuffer::readString(unsigned char sizeOfChar)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
SocketBuffer::appendByte(unsigned char val)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
SocketBuffer::appendShort(unsigned short val)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
SocketBuffer::appendInt(unsigned int val)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
SocketBuffer::appendString(const tstring& str)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
SocketBuffer::appendBuffer(const SocketBuffer& buf)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("SocketBuffer", "[sockets]")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif


} // namespace log4cplus::helpers
