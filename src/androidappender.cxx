// Module:  Log4CPLUS
// File:    androidappender.cxx
//
// Copyright 2026 Vaclav Haisman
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

#if defined (__ANDROID__)

#include <log4cplus/androidappender.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/spi/loggingevent.h>

#include <android/log.h>
#include <cerrno>
#include <cstddef>
#include <string>
#include <string_view>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif


namespace log4cplus
{

namespace
{

constexpr std::size_t maximum_tag_size = 23;
constexpr std::size_t maximum_message_chunk_size = 4000;
constexpr char default_tag[] = "log4cplus";


bool
is_utf8_continuation (char ch) noexcept
{ __builtin_trap() /* STUB: not implemented */; }


std::size_t
utf8_prefix_size (std::string_view value, std::size_t maximum_size) noexcept
{ __builtin_trap() /* STUB: not implemented */; }


std::string
normalize_tag (tstring const & value)
{ __builtin_trap() /* STUB: not implemented */; }


std::size_t
message_chunk_size (std::string_view message, std::size_t offset) noexcept
{ __builtin_trap() /* STUB: not implemented */; }


int
android_priority (LogLevel level) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace


AndroidAppender::AndroidAppender (tstring const & tag_)
    : tag (normalize_tag (tag_))
{ __builtin_trap() /* STUB: not implemented */; }


AndroidAppender::AndroidAppender (helpers::Properties const & properties)
    : Appender (properties)
    , tag (normalize_tag (
          properties.getProperty (LOG4CPLUS_TEXT ("Tag"))))
{ __builtin_trap() /* STUB: not implemented */; }


AndroidAppender::~AndroidAppender ()
{ __builtin_trap() /* STUB: not implemented */; }


void
AndroidAppender::close ()
{ __builtin_trap() /* STUB: not implemented */; }


void
AndroidAppender::append (spi::InternalLoggingEvent const & event)
{ __builtin_trap() /* STUB: not implemented */; }


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)

CATCH_TEST_CASE ("AndroidAppender priority mapping", "[android][appender]")
{
    CATCH_CHECK (android_priority (TRACE_LOG_LEVEL) == ANDROID_LOG_VERBOSE);
    CATCH_CHECK (android_priority (DEBUG_LOG_LEVEL) == ANDROID_LOG_DEBUG);
    CATCH_CHECK (android_priority (INFO_LOG_LEVEL) == ANDROID_LOG_INFO);
    CATCH_CHECK (android_priority (WARN_LOG_LEVEL) == ANDROID_LOG_WARN);
    CATCH_CHECK (android_priority (ERROR_LOG_LEVEL) == ANDROID_LOG_ERROR);
    CATCH_CHECK (android_priority (FATAL_LOG_LEVEL) == ANDROID_LOG_FATAL);
    CATCH_CHECK (android_priority (OFF_LOG_LEVEL) == ANDROID_LOG_FATAL);
}


CATCH_TEST_CASE ("AndroidAppender tag normalization", "[android][appender]")
{
    CATCH_CHECK (normalize_tag (tstring ()) == default_tag);
    CATCH_CHECK (normalize_tag (LOG4CPLUS_TEXT ("application"))
        == "application");
    CATCH_CHECK (normalize_tag (LOG4CPLUS_TEXT ("12345678901234567890123"))
        == "12345678901234567890123");

    std::string const tag_with_split_character
        = std::string (22, 'a') + "\xe2\x82\xac";
    CATCH_CHECK (normalize_tag (
        LOG4CPLUS_C_STR_TO_TSTRING (tag_with_split_character.c_str ()))
        == std::string (22, 'a'));
}


CATCH_TEST_CASE ("AndroidAppender message chunking", "[android][appender]")
{
    std::string const ascii (maximum_message_chunk_size * 2 + 1, 'a');
    CATCH_CHECK (message_chunk_size (ascii, 0)
        == maximum_message_chunk_size);
    CATCH_CHECK (message_chunk_size (ascii, maximum_message_chunk_size)
        == maximum_message_chunk_size);
    CATCH_CHECK (message_chunk_size (
        ascii, maximum_message_chunk_size * 2) == 1);

    std::string const utf8
        = std::string (maximum_message_chunk_size - 2, 'a')
        + "\xe2\x82\xac";
    CATCH_CHECK (message_chunk_size (utf8, 0)
        == maximum_message_chunk_size - 2);
    CATCH_CHECK (message_chunk_size (
        utf8, maximum_message_chunk_size - 2) == 3);

    std::string const malformed (maximum_message_chunk_size + 1, '\x80');
    CATCH_CHECK (message_chunk_size (malformed, 0)
        == maximum_message_chunk_size);
}

#endif // defined (LOG4CPLUS_WITH_UNIT_TESTS)

} // namespace log4cplus

#endif // defined (__ANDROID__)
