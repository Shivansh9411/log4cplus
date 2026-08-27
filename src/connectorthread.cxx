#include <stdexcept>
#include <cstdlib>
//  Copyright (C) 2013-2017, Vaclav Zeman. All rights reserved.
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

#include <log4cplus/helpers/connectorthread.h>
#include <log4cplus/helpers/loglog.h>


#if ! defined (LOG4CPLUS_SINGLE_THREADED)

namespace log4cplus::helpers {


IConnectorThreadClient::~IConnectorThreadClient () = default;

//
//
//

ConnectorThread::ConnectorThread (
    IConnectorThreadClient & client)
    : ctc (client)
    , exit_flag (false)
{
    __builtin_trap() /* STUB: not implemented */;
}


ConnectorThread::~ConnectorThread () = default;


void
ConnectorThread::run ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ConnectorThread::terminate ()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ConnectorThread::trigger ()
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus::helpers

#endif // ! defined (LOG4CPLUS_SINGLE_THREADED)
