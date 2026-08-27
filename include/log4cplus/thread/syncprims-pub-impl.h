// -*- C++ -*-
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

#ifndef LOG4CPLUS_THREAD_SYNCPRIMS_PUB_IMPL_H
#define LOG4CPLUS_THREAD_SYNCPRIMS_PUB_IMPL_H

#include <log4cplus/config.hxx>

#if defined (LOG4CPLUS_HAVE_PRAGMA_ONCE)
#pragma once
#endif

#include <algorithm>

#if (defined (LOG4CPLUS_INLINES_ARE_EXPORTED)           \
    && defined (LOG4CPLUS_BUILD_DLL))                   \
    || defined (LOG4CPLUS_ENABLE_SYNCPRIMS_PUB_IMPL)
#include <log4cplus/thread/syncprims.h>

#if ! defined (LOG4CPLUS_SINGLE_THREADED)
#  include <log4cplus/thread/impl/syncprims-impl.h>
#endif

#define LOG4CPLUS_THROW_RTE(msg) \
    do { log4cplus::thread::impl::syncprims_throw_exception (msg, __FILE__, \
            __LINE__); } while (false)

namespace log4cplus { namespace thread {

namespace impl
{

LOG4CPLUS_EXPORT void syncprims_throw_exception [[noreturn]] (
    char const * const msg, char const * const file, int line);

}

//
//
//

LOG4CPLUS_INLINE_EXPORT
SimpleMutex::SimpleMutex ()
    LOG4CPLUS_THREADED (: mtx ())
{ }


LOG4CPLUS_INLINE_EXPORT
SimpleMutex::~SimpleMutex ()
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SimpleMutex::lock () const
{ __builtin_trap() /* STUB: not implemented */; }

LOG4CPLUS_INLINE_EXPORT
bool
SimpleMutex::try_lock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SimpleMutex::unlock () const
{ __builtin_trap() /* STUB: not implemented */; }


//
//
//

LOG4CPLUS_INLINE_EXPORT
Mutex::Mutex ()
    LOG4CPLUS_THREADED (: mtx ())
{ }


LOG4CPLUS_INLINE_EXPORT
Mutex::~Mutex ()
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
Mutex::lock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
Mutex::unlock () const
{ __builtin_trap() /* STUB: not implemented */; }


//
//
//

LOG4CPLUS_INLINE_EXPORT
Semaphore::Semaphore (unsigned LOG4CPLUS_THREADED (max),
    unsigned LOG4CPLUS_THREADED (initial))
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    : max_ (max)
    , val ((std::min) (max_, initial))
#endif
{ }


LOG4CPLUS_INLINE_EXPORT
Semaphore::~Semaphore ()
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
Semaphore::unlock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
Semaphore::lock () const
{ __builtin_trap() /* STUB: not implemented */; }


//
//
//

LOG4CPLUS_INLINE_EXPORT
ManualResetEvent::ManualResetEvent (bool LOG4CPLUS_THREADED (sig))
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    : signaled (sig)
    , sigcount (0)
#endif
{ }


LOG4CPLUS_INLINE_EXPORT
ManualResetEvent::~ManualResetEvent ()
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
ManualResetEvent::signal () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
ManualResetEvent::wait () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
bool
ManualResetEvent::timed_wait (unsigned long LOG4CPLUS_THREADED (msec)) const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
ManualResetEvent::reset () const
{ __builtin_trap() /* STUB: not implemented */; }


//
//
//

LOG4CPLUS_INLINE_EXPORT
SharedMutexImplBase::~SharedMutexImplBase ()
{ __builtin_trap() /* STUB: not implemented */; }


//
//
//

LOG4CPLUS_INLINE_EXPORT
SharedMutex::SharedMutex ()
    : sm (LOG4CPLUS_THREADED (new impl::SharedMutex))
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
SharedMutex::~SharedMutex ()
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SharedMutex::rdlock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SharedMutex::wrlock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SharedMutex::rdunlock () const
{ __builtin_trap() /* STUB: not implemented */; }


LOG4CPLUS_INLINE_EXPORT
void
SharedMutex::wrunlock () const
{ __builtin_trap() /* STUB: not implemented */; }


} } // namespace log4cplus { namespace thread {

#endif // LOG4CPLUS_ENABLE_SYNCPRIMS_PUB_IMPL

#endif // LOG4CPLUS_THREAD_SYNCPRIMS_PUB_IMPL_H
