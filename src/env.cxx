//  Copyright (C) 2010-2017, Vaclav Haisman. All rights reserved.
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

#include <log4cplus/internal/env.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/fileinfo.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/factory.h>
#include <log4cplus/streams.h>

#ifdef LOG4CPLUS_HAVE_SYS_TYPES_H
#include <sys/types.h>
#endif

#ifdef LOG4CPLUS_HAVE_SYS_STAT_H
#include <sys/stat.h>
#endif

#ifdef LOG4CPLUS_HAVE_STDLIB_H
#include <stdlib.h>
#endif

#ifdef LOG4CPLUS_HAVE_WCHAR_H
#include <wchar.h>
#endif

#ifdef LOG4CPLUS_HAVE_DIRECT_H
#include <direct.h>
#endif

#include <cassert>
#include <cstdlib>
#include <cstring>
#include <cerrno>
#include <sstream>
#include <algorithm>
#include <functional>
#include <stdexcept>
#include <memory>
#include <utility>

namespace log4cplus::internal {

#if defined(_WIN32)
tstring const dir_sep(LOG4CPLUS_TEXT("\\"));
#else
tstring const dir_sep(LOG4CPLUS_TEXT("/"));
#endif


namespace
{

struct free_deleter
{
    void
    operator () (void * ptr) const
    {
    __builtin_trap() /* STUB: not implemented */;
}
};

} // namespace


#if defined (_WIN32) && defined (_MSC_VER)
static inline
errno_t
dup_env_var (wchar_t ** buf, std::size_t * buf_len, wchar_t const * name)
{
    return _wdupenv_s (buf, buf_len, name);
}


static inline
errno_t
dup_env_var (char ** buf, std::size_t * buf_len, char const * name)
{
    return _dupenv_s (buf, buf_len, name);
}

#endif

bool
get_env_var (tstring & value, tstring const & name)
{
    __builtin_trap() /* STUB: not implemented */;
}


std::locale
get_locale_by_name(tstring const& locale_name)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
parse_bool (bool & val, tstring const & str)
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace
{

struct path_sep_comp
{
    path_sep_comp () = default;

    bool
    operator () (tchar ch) const
    {
    __builtin_trap() /* STUB: not implemented */;
}
};

} // namespace


template <typename Cont>
static
void
remove_empty (Cont & cont, std::size_t special)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined(_WIN32)
static
bool
is_drive_letter (tchar ch)
{
    tchar dl = helpers::toUpper (ch);
    return LOG4CPLUS_TEXT ('A') <= dl && dl <= LOG4CPLUS_TEXT ('Z');
}


static
tstring
get_drive_cwd (tchar drive)
{
    drive = helpers::toUpper (drive);

#ifdef UNICODE
    std::unique_ptr<wchar_t, free_deleter> cstr (
        _wgetdcwd(drive - LOG4CPLUS_TEXT('A') + 1, 0, 0x7FFF));
    if (! cstr)
    {
        int const eno = errno;
        helpers::getLogLog ().error (
            LOG4CPLUS_TEXT ("_wgetdcwd: ")
            + helpers::convertIntegerToString (eno),
            true);
    }

#else
    std::unique_ptr<char, free_deleter> cstr(
        _getdcwd (drive - LOG4CPLUS_TEXT ('A') + 1, 0, 0x7FFF));
    if (! cstr)
    {
        int const eno = errno;
        helpers::getLogLog ().error (
            LOG4CPLUS_TEXT ("_getdcwd: ")
            + helpers::convertIntegerToString (eno),
            true);
    }

#endif

    return cstr.get ();
}

#endif


static
tstring
get_current_dir ()
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (WIN32)
static
tchar
get_current_drive ()
{
    tstring const cwd = get_current_dir ();
    if (cwd.size () >= 2
        && cwd[1] == LOG4CPLUS_TEXT (':'))
        return cwd[0];
    else
        return 0;
}
#endif


template <typename PathSepPred, typename Container>
static
void
split_into_components(Container & components, tstring const & path,
    PathSepPred is_sep = PathSepPred ())
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename PathSepPred, typename Container>
static
void
expand_drive_relative_path (Container & components, std::size_t rel_path_index,
    PathSepPred is_sep = PathSepPred ())
{
    __builtin_trap() /* STUB: not implemented */;
}


template <typename PathSepPred, typename Container>
static
void
expand_relative_path (Container & components,
    PathSepPred is_sep = PathSepPred ())
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
split_path (std::vector<tstring> & components, std::size_t & special,
    tstring const & path)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
long
make_directory (tstring const & dir)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
loglog_make_directory_result (helpers::LogLog & loglog, tstring const & path,
    long ret)
{
    __builtin_trap() /* STUB: not implemented */;
}


//! Creates missing directories in file path.
void
make_dirs (tstring const & file_path)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::internal
