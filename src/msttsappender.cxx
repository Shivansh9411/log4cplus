#include <stdexcept>
#include <cstdlib>
// Module:  Log4cplus
// File:    msttsappender.cxx
// Created: 10/2012
// Author:  Vaclav Zeman
//
//
//  Copyright (C) 2012-2017, Vaclav Zeman. All rights reserved.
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
#include <log4cplus/msttsappender.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/factory.h>
#include <log4cplus/thread/threads.h>
#include <log4cplus/thread/syncprims.h>

#include <iomanip>
#include <sstream>

#include <sapi.h>


namespace log4cplus
{


namespace
{

static
void
loglog_win32_error (tchar const * msg, bool dothrow = false)
{
    __builtin_trap() /* STUB: not implemented */;
}


static
void
loglog_com_error (tchar const * msg, HRESULT hr)
{
    __builtin_trap() /* STUB: not implemented */;
}


struct COMInitializer
{
    explicit COMInitializer (DWORD apartment_model = COINIT_APARTMENTTHREADED,
        HRESULT hr = S_OK)
        : uninit ((hr = CoInitializeEx (nullptr, apartment_model)
            , hr == S_OK || hr == S_FALSE))
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ~COMInitializer ()
    {
        if (uninit)
            CoUninitialize ();
    }

    bool const uninit;
};


class SpeechObjectThread
    : public virtual log4cplus::thread::AbstractThread
{
public:
    explicit SpeechObjectThread (ISpVoice * & ispvoice_ref)
        : ispvoice (ispvoice_ref)
    {
    __builtin_trap() /* STUB: not implemented */;
}


    ~SpeechObjectThread () override
    {
        if (! CloseHandle (terminate_ev))
            loglog_win32_error (
                LOG4CPLUS_TEXT ("SpeechObjectThread: CloseHandle failed"));
    }


    void
    run () override
    {
    __builtin_trap() /* STUB: not implemented */;
};

    void
    wait_init_done () const
    {
    __builtin_trap() /* STUB: not implemented */;
}

    void
    terminate () const
    {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    ISpVoice * & ispvoice;
    thread::ManualResetEvent init_ev;
    HANDLE terminate_ev;
};


} // namespace


struct MSTTSAppender::Data
{
    Data () = default;

    ~Data ()
    {
        if (ispvoice)
            ispvoice->Release ();
    }

    helpers::SharedObjectPtr<SpeechObjectThread> speech_thread;
    ISpVoice * ispvoice{nullptr};
    bool async{false};
    bool speak_punc{false};
};


MSTTSAppender::MSTTSAppender ()
    : data (new Data)
{
    __builtin_trap() /* STUB: not implemented */;
}


MSTTSAppender::MSTTSAppender (helpers::Properties const & props)
    : Appender (props)
    , data (new Data)
{
    __builtin_trap() /* STUB: not implemented */;
}


MSTTSAppender::~MSTTSAppender ()
{
    destructorImpl ();
    delete data;
}


void
MSTTSAppender::init (long const * rate, unsigned long const * volume,
    bool speak_punc, bool async)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MSTTSAppender::close ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MSTTSAppender::append (spi::InternalLoggingEvent const & ev)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
MSTTSAppender::registerAppender ()
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus


extern "C"
BOOL WINAPI DllMain(LOG4CPLUS_DLLMAIN_HINSTANCE,  // handle to DLL module
                    DWORD fdwReason,     // reason for calling function
                    LPVOID)  // reserved
{
    // Perform actions based on the reason for calling.
    switch( fdwReason )
    {
    case DLL_PROCESS_ATTACH:
    {
        // We cannot do this here because it causes the thread to deadlock 
        // when compiled with Visual Studio due to use of C++11 threading 
        // facilities.

        //log4cplus::MSTTSAppender::registerAppender ();
        break;
    }

    case DLL_THREAD_ATTACH:
        break;

    case DLL_THREAD_DETACH:
        break;

    case DLL_PROCESS_DETACH:
        break;
    }

    return TRUE;  // Successful DLL_PROCESS_ATTACH.
}
