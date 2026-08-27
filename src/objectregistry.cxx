#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    objectregistry.cxx
// Created: 3/2003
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

#include <log4cplus/spi/objectregistry.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/thread/threads.h>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif

namespace log4cplus::spi {


///////////////////////////////////////////////////////////////////////////////
// ObjectRegistryBase ctor and dtor
///////////////////////////////////////////////////////////////////////////////

ObjectRegistryBase::ObjectRegistryBase()
    : locking (true)
{
    __builtin_trap() /* STUB: not implemented */;
}


ObjectRegistryBase::~ObjectRegistryBase() = default;



///////////////////////////////////////////////////////////////////////////////
// ObjectRegistryBase public methods
///////////////////////////////////////////////////////////////////////////////

bool
ObjectRegistryBase::exists(const tstring& name) const
{
    __builtin_trap() /* STUB: not implemented */;
}


std::vector<tstring>
ObjectRegistryBase::getAllNames() const
{
    __builtin_trap() /* STUB: not implemented */;
}



///////////////////////////////////////////////////////////////////////////////
// ObjectRegistryBase protected methods
///////////////////////////////////////////////////////////////////////////////

bool
ObjectRegistryBase::putVal(const tstring& name, void* object)
{
    __builtin_trap() /* STUB: not implemented */;
}


void*
ObjectRegistryBase::getVal(const tstring& name) const
{
    __builtin_trap() /* STUB: not implemented */;
}




void
ObjectRegistryBase::clear()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ObjectRegistryBase::_enableLocking (bool enable)
{
    __builtin_trap() /* STUB: not implemented */;
}

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("ObjectRegistryBase")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif // defined (LOG4CPLUS_WITH_UNIT_TESTS)

} // namespace log4cplus::spi
