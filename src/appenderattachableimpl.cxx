#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    appenderattachableimpl.cxx
// Created: 6/2001
// Author:  Tad E. Smith
//
//
// Copyright 2001-2017 Tad E. Smith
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


#include <log4cplus/appender.h>
#include <log4cplus/helpers/appenderattachableimpl.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/thread/syncprims-pub-impl.h>

#include <algorithm>


namespace log4cplus
{


namespace spi
{


AppenderAttachable::~AppenderAttachable() = default;


} // namespace spi


namespace helpers
{


//////////////////////////////////////////////////////////////////////////////
// log4cplus::helpers::AppenderAttachableImpl ctor and dtor
//////////////////////////////////////////////////////////////////////////////

AppenderAttachableImpl::AppenderAttachableImpl() = default;


AppenderAttachableImpl::~AppenderAttachableImpl() = default;



///////////////////////////////////////////////////////////////////////////////
// log4cplus::helpers::AppenderAttachableImpl public methods
///////////////////////////////////////////////////////////////////////////////

void
AppenderAttachableImpl::addAppender(SharedAppenderPtr newAppender)
{
    __builtin_trap() /* STUB: not implemented */;
}



AppenderAttachableImpl::ListType
AppenderAttachableImpl::getAllAppenders()
{
    __builtin_trap() /* STUB: not implemented */;
}



SharedAppenderPtr
AppenderAttachableImpl::getAppender(const log4cplus::tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
AppenderAttachableImpl::removeAllAppenders()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
AppenderAttachableImpl::removeAppender(SharedAppenderPtr appender)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
AppenderAttachableImpl::removeAppender(const log4cplus::tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}



int
AppenderAttachableImpl::appendLoopOnAppenders(const spi::InternalLoggingEvent& event) const
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace helpers


} // namespace log4cplus
