#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    stringhelper.cxx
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

#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/streams.h>
#include <log4cplus/internal/internal.h>

#include <iterator>
#include <algorithm>
#include <cstring>
#include <cwchar>
#include <cwctype>
#include <cctype>
#include <cassert>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#include <limits>
#endif


namespace log4cplus::internal
{

log4cplus::tstring const empty_str;

} // namespace log4cplus


//////////////////////////////////////////////////////////////////////////////
// Global Methods
//////////////////////////////////////////////////////////////////////////////

#if defined (UNICODE) && defined (LOG4CPLUS_ENABLE_GLOBAL_C_STRING_STREAM_INSERTER)

log4cplus::tostream&
operator <<(log4cplus::tostream& stream, const char* str)
{
    return (stream << log4cplus::helpers::towstring(str));
}

#endif


namespace log4cplus::helpers
{


void
clear_mbstate (std::mbstate_t & mbs)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_POOR_MANS_CHCONV)

static
void
tostring_internal (std::string & ret, wchar_t const * src, std::size_t size)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::string
tostring(const std::wstring_view & src)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::string
tostring(const std::wstring& src)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::string
tostring(wchar_t const * src)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
towstring_internal (std::wstring & ret, char const * src, std::size_t size)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::wstring
towstring(const std::string_view & src)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::wstring
towstring(const std::string& src)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::wstring
towstring(char const * src)
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif // LOG4CPLUS_POOR_MANS_CHCONV


namespace
{


struct toupper_func
{
    tchar
    operator () (tchar ch) const
    {
    __builtin_trap() /* STUB: not implemented */;
}
};


struct tolower_func
{
    tchar
    operator () (tchar ch) const
    {
    __builtin_trap() /* STUB: not implemented */;
}
};


} // namespace


tchar
toUpper (tchar ch)
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring
toUpper(const tstring_view& s)
{
    __builtin_trap() /* STUB: not implemented */;
}


tchar
toLower (tchar ch)
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring
toLower(const tstring_view& s)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)

namespace
{

template <std::integral IntType>
struct test
{
    using limits = std::numeric_limits<IntType>;

    static void run_one (IntType value = 123)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    static void run ()
    {
    __builtin_trap() /* STUB: not implemented */;
}
};

} // namespace


CATCH_TEST_CASE( "Strings helpers", "[strings]" )
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif



} // namespace log4cplus
