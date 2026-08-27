#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    property.cxx
// Created: 2/2002
// Author:  Tad E. Smith
//
//
// Copyright 2002-2017 Tad E. Smith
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

#include <cstring>
#if defined (UNICODE)
#  include <cwctype>
#else
#  include <cctype>
#endif
#if defined (LOG4CPLUS_HAVE_CODECVT_UTF8_FACET) \
    || defined (LOG4CPLUS_HAVE_CODECVT_UTF16_FACET) \
    || defined (LOG4CPLUS_HAVE_CODECVT_UTF32_FACET)
#  include <codecvt>
#endif
#include <locale>
#include <fstream>
#include <sstream>
#include <iostream>
#include <filesystem>
#include <log4cplus/streams.h>
#include <log4cplus/fstreams.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/internal/env.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/exception.h>
#include <log4cplus/configurator.h>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus::helpers {


const tchar Properties::PROPERTIES_COMMENT_CHAR = LOG4CPLUS_TEXT('#');


namespace
{


static
int
is_space (tchar ch)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
trim_leading_ws (tstring & str)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
trim_trailing_ws (tstring & str)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
trim_ws (tstring & str)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE( "String trimming", "[strings][properties]")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif


void
imbue_file_from_flags ([[maybe_unused]] tistream & file, unsigned flags)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


/**
 * Perform variable substitution in string <code>val</code> from
 * environment variables.
 *
 * <p>The variable substitution delimiters are <b>${</b> and <b>}</b>.
 *
 * <p>For example, if the System properties contains "key=value", then
 * the call
 * <pre>
 * string s;
 * substEnvironVars(s, "Value of key is ${key}.");
 * </pre>
 *
 * will set the variable <code>s</code> to "Value of key is value.".
 *
 * <p>If no value could be found for the specified key, then
 * substitution defaults to the empty string.
 *
 * <p>For example, if there is no environment variable "inexistentKey",
 * then the call
 *
 * <pre>
 * string s;
 * substEnvironVars(s, "Value of inexistentKey is [${inexistentKey}]");
 * </pre>
 * will set <code>s</code> to "Value of inexistentKey is []"
 *
 * @param val The string on which variable substitution is performed.
 * @param dest The result.
 */
bool
substVars (tstring & dest, const tstring & val,
    helpers::Properties const & props, helpers::LogLog& loglog,
    unsigned flags)
{
    __builtin_trap() /* STUB: not implemented */;
} // end substVars()


///////////////////////////////////////////////////////////////////////////////
// Properties ctors and dtor
///////////////////////////////////////////////////////////////////////////////

Properties::Properties()
    : flags (0)
{
    __builtin_trap() /* STUB: not implemented */;
}



Properties::Properties(tistream& input)
    : flags (0)
{
    __builtin_trap() /* STUB: not implemented */;
}



Properties::Properties(const tstring& inputFile, unsigned f)
    : flags (f)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
Properties::init(tistream& input)
{
    __builtin_trap() /* STUB: not implemented */;
}



Properties::~Properties() = default;



///////////////////////////////////////////////////////////////////////////////
// helpers::Properties public methods
///////////////////////////////////////////////////////////////////////////////


bool
Properties::exists(const log4cplus::tstring& key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::exists(tchar const * key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring const &
Properties::getProperty(const tstring& key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
Properties::getProperty(tchar const * key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


tstring
Properties::getProperty(const tstring& key, const tstring& defaultVal) const
{
    __builtin_trap() /* STUB: not implemented */;
}


std::vector<tstring>
Properties::propertyNames() const
{
    __builtin_trap() /* STUB: not implemented */;
}



void
Properties::setProperty(const log4cplus::tstring& key,
    const log4cplus::tstring& value)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::removeProperty(const log4cplus::tstring& key)
{
    __builtin_trap() /* STUB: not implemented */;
}


Properties
Properties::getPropertySubset(const log4cplus::tstring& prefix) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getInt (int & val, log4cplus::tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getUInt (unsigned & val, log4cplus::tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getLong (long & val, log4cplus::tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getULong (unsigned long & val, log4cplus::tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getBool (bool & val, log4cplus::tstring const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
Properties::getString (log4cplus::tstring & val, log4cplus::tstring const & key)
    const
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename StringType>
log4cplus::tstring const &
Properties::get_property_worker (StringType const & key) const
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename ValType>
bool
Properties::get_type_val_worker (ValType & val, log4cplus::tstring const & key)
    const
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
CATCH_TEST_CASE ("Properties", "[properties]")
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif


} // namespace log4cplus::helpers
