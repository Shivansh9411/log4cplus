//  Copyright (C) 2009-2017, Vaclav Haisman. All rights reserved.
//  
//  Redistribution and use in source and binary forms, with or without modifica-
//  tion, are permitted provided that the following conditions are met:
//  
//  1. Redistributions of  source code must  retain the above copyright  notice,
//     this list of conditions and the following disclaimer.
//  
//  2. Redistributions in binary form must reproduce the above copyright notice,
//     this list of conditions and the following disclaimer in the documentation
//     and/or other materials provided with the distribution.
//  
//  THIS SOFTWARE IS PROVIDED ``AS IS'' AND ANY EXPRESSED OR IMPLIED WARRANTIES,
//  INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND
//  FITNESS  FOR A PARTICULAR  PURPOSE ARE  DISCLAIMED.  IN NO  EVENT SHALL  THE
//  APACHE SOFTWARE  FOUNDATION  OR ITS CONTRIBUTORS  BE LIABLE FOR  ANY DIRECT,
//  INDIRECT, INCIDENTAL, SPECIAL,  EXEMPLARY, OR CONSEQUENTIAL  DAMAGES (INCLU-
//  DING, BUT NOT LIMITED TO, PROCUREMENT  OF SUBSTITUTE GOODS OR SERVICES; LOSS
//  OF USE, DATA, OR  PROFITS; OR BUSINESS  INTERRUPTION)  HOWEVER CAUSED AND ON
//  ANY  THEORY OF LIABILITY,  WHETHER  IN CONTRACT,  STRICT LIABILITY,  OR TORT
//  (INCLUDING  NEGLIGENCE OR  OTHERWISE) ARISING IN  ANY WAY OUT OF THE  USE OF
//  THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.


#include <log4cplus/config.hxx>

#if defined(_WIN32) && defined (LOG4CPLUS_HAVE_WIN32_CONSOLE)
#include <log4cplus/config/windowsh-inc.h>
#include <log4cplus/win32consoleappender.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/streams.h>
#include <algorithm>
#include <limits>
#include <sstream>
#include <string>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
#include <catch_amalgamated.hpp>
#endif

/* list of available colors which can be OR'ed together and provided as an INT in the config file, e.g.:
       log4cplus.appender.INFO_MSGS.TextColor=36
   for red text on green background

#define FOREGROUND_BLUE      0x0001 // text color contains blue.
#define FOREGROUND_GREEN     0x0002 // text color contains green.
#define FOREGROUND_RED       0x0004 // text color contains red.
#define FOREGROUND_INTENSITY 0x0008 // text color is intensified.
#define BACKGROUND_BLUE      0x0010 // background color contains blue.
#define BACKGROUND_GREEN     0x0020 // background color contains green.
#define BACKGROUND_RED       0x0040 // background color contains red.
#define BACKGROUND_INTENSITY 0x0080 // background color is intensified.
*/


namespace log4cplus
{

namespace
{

unsigned int const color_mode_classic = 0;
unsigned int const color_mode_vt = 1;
unsigned int const color_mode_force_vt = 2;

bool
parse_color_mode (tstring const & value, unsigned int & mode)
{ __builtin_trap() /* STUB: not implemented */; }


unsigned int
win32_rgb_to_sgr_index (unsigned int color, unsigned int red,
    unsigned int green, unsigned int blue)
{ __builtin_trap() /* STUB: not implemented */; }


std::string
win32_text_color_to_sgr (unsigned int color)
{ __builtin_trap() /* STUB: not implemented */; }


std::string
to_handle_bytes (tchar const * s, std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


tstring
ascii_to_tstring (std::string const & str)
{ __builtin_trap() /* STUB: not implemented */; }


bool
write_handle_bytes (HANDLE out, char const * s, std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


bool
write_console_text (HANDLE console_out, tchar const * s, std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace


Win32ConsoleAppender::Win32ConsoleAppender (bool allocConsole, bool logToStdErr, unsigned int textColor)
    : alloc_console (allocConsole)
    , log_to_std_err (logToStdErr)
    , text_color (textColor)
    , color_mode (color_mode_classic)
    , console_vt_failed (false)
{ __builtin_trap() /* STUB: not implemented */; }


Win32ConsoleAppender::Win32ConsoleAppender (
    helpers::Properties const & properties)
    : Appender (properties)
    , alloc_console (true)
    , log_to_std_err (false)
    , text_color (0)
    , color_mode (color_mode_classic)
    , console_vt_failed (false)
{ __builtin_trap() /* STUB: not implemented */; }


Win32ConsoleAppender::~Win32ConsoleAppender ()
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::close ()
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::append (spi::InternalLoggingEvent const & event)
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::write_handle (void * outvoid, tchar const * s,
    std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::write_handle_vt (void * outvoid, tchar const * s,
    std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::write_console (void * console_void, tchar const * s,
    std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


bool
Win32ConsoleAppender::enable_console_vt (void * console_void)
{ __builtin_trap() /* STUB: not implemented */; }


void
Win32ConsoleAppender::write_console_vt (void * console_void, tchar const * s,
    std::size_t str_len)
{ __builtin_trap() /* STUB: not implemented */; }


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)

CATCH_TEST_CASE ("Win32ConsoleAppender color mode parsing",
    "[win32][console]")
{
    unsigned int mode = color_mode_classic;

    CATCH_CHECK (parse_color_mode (LOG4CPLUS_TEXT ("classic"), mode));
    CATCH_CHECK (mode == color_mode_classic);

    CATCH_CHECK (parse_color_mode (LOG4CPLUS_TEXT ("vt"), mode));
    CATCH_CHECK (mode == color_mode_vt);

    CATCH_CHECK (parse_color_mode (LOG4CPLUS_TEXT ("force-vt"), mode));
    CATCH_CHECK (mode == color_mode_force_vt);

    CATCH_CHECK (! parse_color_mode (LOG4CPLUS_TEXT ("bogus"), mode));
    CATCH_CHECK (mode == color_mode_classic);

    CATCH_CHECK (! parse_color_mode (LOG4CPLUS_TEXT ("VT"), mode));
    CATCH_CHECK (mode == color_mode_classic);
}


CATCH_TEST_CASE ("Win32ConsoleAppender color attributes convert to SGR",
    "[win32][console]")
{
    CATCH_CHECK (win32_text_color_to_sgr (0).empty ());
    CATCH_CHECK (win32_text_color_to_sgr (FOREGROUND_RED) == "\x1b[31m");
    CATCH_CHECK (win32_text_color_to_sgr (
        FOREGROUND_GREEN | FOREGROUND_INTENSITY) == "\x1b[92m");
    CATCH_CHECK (win32_text_color_to_sgr (BACKGROUND_BLUE) == "\x1b[44m");
    CATCH_CHECK (win32_text_color_to_sgr (
        FOREGROUND_RED | FOREGROUND_GREEN | BACKGROUND_BLUE
        | BACKGROUND_INTENSITY) == "\x1b[33;104m");
}

#endif // defined (LOG4CPLUS_WITH_UNIT_TESTS)


} // namespace log4cplus

#endif
