#include <cstdlib>
// Module:  Log4CPLUS
// File:    global-init.cxx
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

#include <log4cplus/config.hxx>

#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
// Include full Windows.h early for Catch.
#  include <log4cplus/config/windowsh-inc-full.h>
#  define CATCH_CONFIG_RUNNER
#  include <catch_amalgamated.hpp>
#endif

#include <log4cplus/initializer.h>
#include <log4cplus/config/windowsh-inc.h>
#include <log4cplus/logger.h>
#include <log4cplus/ndc.h>
#include <log4cplus/mdc.h>
#include <log4cplus/helpers/eventcounter.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/internal/customloglevelmanager.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/thread/impl/tls.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/factory.h>
#include <log4cplus/hierarchy.h>
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
#include "ThreadPool.h"
#endif
#include <cstdio>
#include <iostream>
#include <stdexcept>
#include <chrono>


// Forward Declarations
namespace log4cplus
{

#ifdef UNICODE
LOG4CPLUS_EXPORT tostream & tcout = std::wcout;
LOG4CPLUS_EXPORT tostream & tcerr = std::wcerr;

#else
LOG4CPLUS_EXPORT tostream & tcout = std::cout;
LOG4CPLUS_EXPORT tostream & tcerr = std::cerr;

#endif // UNICODE


struct InitializerImpl
{
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    std::mutex mtx;

    static std::once_flag flag;
#endif

    unsigned count = 0;

    static InitializerImpl * instance;
};

#if ! defined (LOG4CPLUS_SINGLE_THREADED)
std::once_flag InitializerImpl::flag;
#endif
InitializerImpl * InitializerImpl::instance;


Initializer::Initializer ()
{
    __builtin_trap() /* STUB: not implemented */;
}


// Forward declaration. Defined in this file.
void shutdownThreadPool();

Initializer::~Initializer ()
{
    bool destroy = false;
    {
        LOG4CPLUS_THREADED (
            std::unique_lock<std::mutex> guard (
                InitializerImpl::instance->mtx));
        --InitializerImpl::instance->count;
        if (InitializerImpl::instance->count == 0)
        {
            destroy = true;
            deinitialize ();
        }
    }
    if (destroy)
    {
        delete InitializerImpl::instance;
        InitializerImpl::instance = nullptr;
    }
}


namespace
{

#if ! defined (LOG4CPLUS_SINGLE_THREADED)
static
std::unique_ptr<progschj::ThreadPool>
instantiate_thread_pool ()
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif


//! Helper structure for holding progschj::ThreadPool pointer.
//! It is necessary to have this so that we can correctly order
//! destructors between Hierarchy and the progschj::ThreadPool.
//! Hierarchy wants to wait for outstading logging to finish
//! therefore the ThreadPool can only be destroyed after that.
struct ThreadPoolHolder
{
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    std::atomic<progschj::ThreadPool*> thread_pool{};
#endif

    ThreadPoolHolder () = default;
    ThreadPoolHolder (ThreadPoolHolder const&) = delete;
    ~ThreadPoolHolder ()
    {
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
        auto const tp = thread_pool.exchange(nullptr, std::memory_order_release);
        delete tp;
#endif
    }
};


//! Default context.
struct DefaultContext
{
    log4cplus::thread::Mutex console_mutex;
    helpers::LogLog loglog;
    LogLevelManager log_level_manager;
    internal::CustomLogLevelManager custom_log_level_manager;
    helpers::Time TTCCLayout_time_base;
    NDC ndc;
    MDC mdc;
    spi::AppenderFactoryRegistry appender_factory_registry;
    spi::LayoutFactoryRegistry layout_factory_registry;
    spi::FilterFactoryRegistry filter_factory_registry;
    spi::LocaleFactoryRegistry locale_factory_registry;
    Hierarchy hierarchy;
    ThreadPoolHolder thread_pool;
    std::atomic<bool> block_on_full {true};

#if ! defined (LOG4CPLUS_SINGLE_THREADED)
    progschj::ThreadPool *
    get_thread_pool (bool init)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    void
    shutdown_thread_pool ()
    {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    std::once_flag thread_pool_once;
#endif
};


enum DCState
{
    DC_UNINITIALIZED,
    DC_INITIALIZED,
    DC_DESTROYED
};


static DCState default_context_state = DC_UNINITIALIZED;
static DefaultContext * default_context = nullptr;


struct destroy_default_context
{
    ~destroy_default_context ()
    {
        delete default_context;
        default_context = nullptr;
        default_context_state = DC_DESTROYED;
    }
} static destroy_default_context_
LOG4CPLUS_INIT_PRIORITY (LOG4CPLUS_INIT_PRIORITY_BASE + 1);


static
void
alloc_dc ()
{
    __builtin_trap() /* STUB: not implemented */;
}


static
DefaultContext *
get_dc (
#ifdef LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION
  bool alloc = false
#else
  bool alloc = true
#endif
)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


namespace internal {

CustomLogLevelManager & getCustomLogLevelManager ()
{
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace internal


namespace helpers
{


log4cplus::thread::Mutex const &
getConsoleOutputMutex ()
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLog &
getLogLog ()
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace helpers


helpers::Time const &
getTTCCLayoutTimeBase ()
{
    __builtin_trap() /* STUB: not implemented */;
}


LogLevelManager &
getLogLevelManager ()
{
    __builtin_trap() /* STUB: not implemented */;
}


Hierarchy &
getDefaultHierarchy ()
{
    __builtin_trap() /* STUB: not implemented */;
}


NDC &
getNDC ()
{
    __builtin_trap() /* STUB: not implemented */;
}


MDC &
getMDC ()
{
    __builtin_trap() /* STUB: not implemented */;
}


#if ! defined (LOG4CPLUS_SINGLE_THREADED) \
    && defined (LOG4CPLUS_ENABLE_THREAD_POOL)
void
enqueueAsyncDoAppend (SharedAppenderPtr const & appender,
    spi::InternalLoggingEvent const & event)
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif

void
shutdownThreadPool ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
waitUntilEmptyThreadPoolQueue ()
{
    __builtin_trap() /* STUB: not implemented */;
}


namespace spi
{


AppenderFactoryRegistry &
getAppenderFactoryRegistry ()
{
    __builtin_trap() /* STUB: not implemented */;
}


LayoutFactoryRegistry &
getLayoutFactoryRegistry ()
{
    __builtin_trap() /* STUB: not implemented */;
}


FilterFactoryRegistry &
getFilterFactoryRegistry ()
{
    __builtin_trap() /* STUB: not implemented */;
}


LocaleFactoryRegistry &
getLocaleFactoryRegistry()
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace spi


namespace internal
{


gft_scratch_pad::gft_scratch_pad ()
    : uc_q_str_valid (false)
    , q_str_valid (false)
    , s_str_valid (false)
{
    __builtin_trap() /* STUB: not implemented */;
}


gft_scratch_pad::~gft_scratch_pad () = default;


appender_sratch_pad::appender_sratch_pad () = default;


appender_sratch_pad::~appender_sratch_pad () = default;


per_thread_data::per_thread_data ()
    : fnull (nullptr)
{
    __builtin_trap() /* STUB: not implemented */;
}


per_thread_data::~per_thread_data ()
{
    if (fnull)
        std::fclose (fnull);
}


log4cplus::thread::impl::tls_key_type tls_storage_key;


#if ! defined (LOG4CPLUS_SINGLE_THREADED) \
    && defined (LOG4CPLUS_THREAD_LOCAL_VAR)

LOG4CPLUS_THREAD_LOCAL_VAR per_thread_data * ptd = nullptr;


per_thread_data *
alloc_ptd ()
{
    __builtin_trap() /* STUB: not implemented */;
}

#  else

per_thread_data *
alloc_ptd ()
{
    auto * tmp = new per_thread_data;
    set_ptd (tmp);
    return tmp;
}

#  endif

} // namespace internal


void initializeFactoryRegistry ();


//! Thread local storage clean up function for POSIX threads.
#if defined (LOG4CPLUS_USE_WIN32_THREADS)
static
void NTAPI
#else
static
void
#endif
ptd_cleanup_func (void * arg)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
threadSetup ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
initializeLog4cplus()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
initialize ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
deinitialize ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
threadCleanup ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
setThreadPoolSize (std::size_t LOG4CPLUS_THREADED (pool_size))
{
    __builtin_trap() /* STUB: not implemented */;
}


void
setThreadPoolQueueSizeLimit (std::size_t LOG4CPLUS_THREADED (queue_size_limit))
{
    __builtin_trap() /* STUB: not implemented */;
}


void
setThreadPoolBlockOnFull (bool block)
{
    __builtin_trap() /* STUB: not implemented */;
}

static
void
freeTLSSlot ()
{
    __builtin_trap() /* STUB: not implemented */;
}


#if defined (_WIN32)
static
VOID CALLBACK
initializeLog4cplusApcProc (ULONG_PTR /*dwParam*/)
{
    initializeLog4cplus ();
    threadSetup ();
}


static
void
queueLog4cplusInitializationThroughAPC ()
{
#if defined (LOG4CPLUS_BUILD_DLL)
    if (! QueueUserAPC (initializeLog4cplusApcProc, GetCurrentThread (),
        0))
        throw std::runtime_error ("QueueUserAPC() has failed");
#endif
}


static
void NTAPI
thread_callback (LPVOID /*hinstDLL*/, DWORD fdwReason, LPVOID /*lpReserved*/)
{
    // Perform actions based on the reason for calling.
    switch (fdwReason)
    {
    case DLL_PROCESS_ATTACH:
    {
#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
        // We cannot initialize log4cplus directly here. This is because
        // DllMain() is called under loader lock. When we are using C++11
        // threads and synchronization primitives then there is a deadlock
        // somewhere in internals of std::mutex::lock().
        queueLog4cplusInitializationThroughAPC ();
#endif
        break;
    }

    case DLL_THREAD_ATTACH:
    {
        // We could call threadSetup() here but that imposes overhead
        // on threads that do not use log4cplus. Thread local data will
        // be initialized lazily instead.
        break;
    }

    case DLL_THREAD_DETACH:
    {
        // Do thread-specific cleanup.
        log4cplus::threadCleanup ();

        break;
    }

    case DLL_PROCESS_DETACH:
    {
        // Perform any necessary cleanup.

        // Do thread-specific cleanup.
        log4cplus::threadCleanup ();
        log4cplus::freeTLSSlot();

        break;
    }

    } // switch
}


static
void NTAPI
thread_callback_initializer(LPVOID hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
    if (fdwReason == DLL_PROCESS_ATTACH
        || fdwReason == DLL_THREAD_ATTACH)
        thread_callback(hinstDLL, fdwReason, lpReserved);
}

static
void NTAPI
thread_callback_terminator(LPVOID hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
    if (fdwReason == DLL_THREAD_DETACH
        || fdwReason == DLL_PROCESS_DETACH)
        thread_callback(hinstDLL, fdwReason, lpReserved);
}

#endif


#if defined (LOG4CPLUS_WITH_UNIT_TESTS)
LOG4CPLUS_EXPORT int unit_tests_main (int argc, char* argv[]);
int
unit_tests_main (int argc, char * argv[])
{
    __builtin_trap() /* STUB: not implemented */;
}

#endif // defined (LOG4CPLUS_WITH_UNIT_TESTS)

} // namespace log4cplus


#if defined (_WIN32)
#if defined (LOG4CPLUS_BUILD_DLL) && defined (_DLL)
extern "C"
BOOL
WINAPI
DllMain (LOG4CPLUS_DLLMAIN_HINSTANCE hinstDLL, DWORD fdwReason,
    LPVOID lpReserved)
{
    log4cplus::thread_callback (hinstDLL, fdwReason, lpReserved);

    return TRUE;  // Successful DLL_PROCESS_ATTACH.
}

#elif defined (_MSC_VER) && _MSC_VER >= 1400 && defined (_DLL)
extern "C"
{

// This magic has been pieced together from several sources:
// - <http://www.nynaeve.net/?p=183>
// - <http://lists.llvm.org/pipermail/cfe-dev/2011-November/018818.html>
// - `internal_shared.h` in CRT source in Visual Studio 2015

#pragma data_seg (push, old_seg)
#ifdef _WIN64
#pragma const_seg (".CRT$XLY")
extern const
#else
#pragma data_seg (".CRT$XLY")
#endif
PIMAGE_TLS_CALLBACK log4cplus_p_thread_callback_initializer = log4cplus::thread_callback_initializer;
#pragma data_seg (pop, old_seg)

#pragma data_seg (push, old_seg)
#ifdef _WIN64
#pragma const_seg (".CRT$XLAA")
extern const
#else
#pragma data_seg (".CRT$XLAA")
#endif
PIMAGE_TLS_CALLBACK log4cplus_p_thread_callback_terminator = log4cplus::thread_callback_terminator;
#pragma data_seg (pop, old_seg)

#ifdef _WIN64
#pragma comment (linker, "/INCLUDE:_tls_used")
#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
#pragma comment (linker, "/INCLUDE:log4cplus_p_thread_callback_initializer")
#endif
#pragma comment (linker, "/INCLUDE:log4cplus_p_thread_callback_terminator")
#else
#pragma comment (linker, "/INCLUDE:__tls_used")
#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
#pragma comment (linker, "/INCLUDE:_log4cplus_p_thread_callback_initializer")
#endif
#pragma comment (linker, "/INCLUDE:_log4cplus_p_thread_callback_terminator")
#endif

} // extern "C"

#endif

namespace {

struct _static_log4cplus_initializer
{
#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
    _static_log4cplus_initializer ()
    {
        // It is not possible to reliably call initializeLog4cplus() here
        // when we are using Visual Studio and C++11 threads
        // and synchronization primitives. It would result into a deadlock
        // on loader lock.
#if ! defined (_MSC_VER)
        log4cplus::initializeLog4cplus ();
#endif
    }
#endif

    ~_static_log4cplus_initializer ()
    {
        // Last thread cleanup.
        log4cplus::threadCleanup ();
        log4cplus::freeTLSSlot();
    }
} static initializer;

} // namespace


#else // defined (WIN32)
namespace {

#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
static void
_log4cplus_initializer_func ()
    LOG4CPLUS_CONSTRUCTOR_FUNC (LOG4CPLUS_INIT_PRIORITY_BASE);
static void
_log4cplus_initializer_func ()
{
    __builtin_trap() /* STUB: not implemented */;
}
#endif

struct _static_log4cplus_initializer
{
#if ! defined (LOG4CPLUS_REQUIRE_EXPLICIT_INITIALIZATION)
    _static_log4cplus_initializer ()
    {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

    ~_static_log4cplus_initializer ()
    {
        // Last thread cleanup.
        log4cplus::threadCleanup ();
        log4cplus::freeTLSSlot();
    }
} static initializer
LOG4CPLUS_INIT_PRIORITY (LOG4CPLUS_INIT_PRIORITY_BASE);

} // namespace

#endif
