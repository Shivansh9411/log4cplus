#include <stdexcept>
#include <cstdlib>
// Module:  Log4CPLUS
// File:    factory.cxx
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

#include <log4cplus/spi/factory.h>
#include <log4cplus/spi/loggerfactory.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/thread-config.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/asyncappender.h>
#include <log4cplus/androidappender.h>
#include <log4cplus/consoleappender.h>
#include <log4cplus/fileappender.h>
#include <log4cplus/nteventlogappender.h>
#include <log4cplus/nullappender.h>
#include <log4cplus/socketappender.h>
#include <log4cplus/syslogappender.h>
#include <log4cplus/win32debugappender.h>
#include <log4cplus/win32consoleappender.h>
#include <log4cplus/win32traceloggingappender.h>
#include <log4cplus/log4judpappender.h>


///////////////////////////////////////////////////////////////////////////////
// LOCAL file class definitions
///////////////////////////////////////////////////////////////////////////////

namespace log4cplus {

namespace spi {

BaseFactory::~BaseFactory() = default;


AppenderFactory::AppenderFactory() = default;

AppenderFactory::~AppenderFactory() = default;


LayoutFactory::LayoutFactory() = default;

LayoutFactory::~LayoutFactory() = default;


FilterFactory::FilterFactory() = default;

FilterFactory::~FilterFactory() = default;


LocaleFactory::LocaleFactory() = default;

LocaleFactory::~LocaleFactory() = default;


LoggerFactory::~LoggerFactory() = default;


namespace
{

class GlobalLocale
    : public LocalFactoryBase<LocaleFactory>
{
public:
    explicit
    GlobalLocale (tchar const * n)
        : LocalFactoryBase<LocaleFactory> (n)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ProductPtr
    createObject (const log4cplus::helpers::Properties &) override
    {
    __builtin_trap() /* STUB: not implemented */;
}
};


class UserLocale
    : public LocalFactoryBase<LocaleFactory>
{
public:
    explicit
    UserLocale (tchar const * n)
        : LocalFactoryBase<LocaleFactory> (n)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ProductPtr
    createObject (const log4cplus::helpers::Properties &) override
    {
    __builtin_trap() /* STUB: not implemented */;
}
};


class ClassicLocale
    : public LocalFactoryBase<LocaleFactory>
{
public:
    explicit
    ClassicLocale (tchar const * n)
        : LocalFactoryBase<LocaleFactory> (n)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ProductPtr
    createObject (const log4cplus::helpers::Properties &) override
    {
    __builtin_trap() /* STUB: not implemented */;
}
};


} // namespace




} // namespace spi


namespace
{

template <typename Factory>
struct DisableFactoryLocking
{
    using factory_type = Factory;

    explicit
    DisableFactoryLocking (factory_type & f)
        : factory (f)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ~DisableFactoryLocking ()
    {
        factory._enableLocking (true);
    }

    factory_type & factory;
};

} // namespace


void initializeFactoryRegistry()
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
