#include <stdexcept>
// Module:  LOG4CPLUS
// File:    configurator.cxx
// Created: 3/2003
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

#include <log4cplus/configurator.h>
#include <log4cplus/hierarchylocker.h>
#include <log4cplus/hierarchy.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/helpers/timehelper.h>
#include <log4cplus/helpers/fileinfo.h>
#include <log4cplus/thread/threads.h>
#include <log4cplus/thread/syncprims-pub-impl.h>
#include <log4cplus/spi/factory.h>
#include <log4cplus/spi/loggerimpl.h>
#include <log4cplus/internal/env.h>

#ifdef LOG4CPLUS_HAVE_SYS_TYPES_H
#include <sys/types.h>
#endif
#ifdef LOG4CPLUS_HAVE_SYS_STAT_H
#include <sys/stat.h>
#endif

#ifdef LOG4CPLUS_HAVE_STDLIB_H
#include <stdlib.h>
#endif
#if defined (_WIN32)
#include <tchar.h>
#endif

#include <algorithm>
#include <cstdlib>
#include <iterator>
#include <sstream>


namespace log4cplus
{


void initializeLog4cplus();


namespace
{
    //! Translates encoding in ProtpertyConfigurator::PCFlags
    //! to helpers::Properties::PFlags
    static
    unsigned
    pcflag_to_pflags_encoding (unsigned pcflags)
    {
    __builtin_trap() /* STUB: not implemented */;
}

} // namespace



//////////////////////////////////////////////////////////////////////////////
// PropertyConfigurator ctor and dtor
//////////////////////////////////////////////////////////////////////////////

PropertyConfigurator::PropertyConfigurator(const tstring& propertyFile,
    Hierarchy& hier, unsigned f)
    : h(hier)
    , propertyFilename(propertyFile)
    , properties(propertyFile, pcflag_to_pflags_encoding (f))
    , flags (f)
{
    __builtin_trap() /* STUB: not implemented */;
}


PropertyConfigurator::PropertyConfigurator(const helpers::Properties& props,
    Hierarchy& hier, unsigned f)
    : h(hier)
    , propertyFilename( LOG4CPLUS_TEXT("UNAVAILABLE") )
    , properties( props )
    , flags (f)
{
    __builtin_trap() /* STUB: not implemented */;
}


PropertyConfigurator::PropertyConfigurator(tistream& propertyStream,
    Hierarchy& hier, unsigned f)
    : h(hier)
    , propertyFilename( LOG4CPLUS_TEXT("UNAVAILABLE") )
    , properties(propertyStream)
    , flags (f)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
PropertyConfigurator::init()
{
    __builtin_trap() /* STUB: not implemented */;
}


PropertyConfigurator::~PropertyConfigurator() = default;



//////////////////////////////////////////////////////////////////////////////
// PropertyConfigurator static methods
//////////////////////////////////////////////////////////////////////////////

void
PropertyConfigurator::doConfigure(const tstring& file, Hierarchy& h,
    unsigned flags)
{
    __builtin_trap() /* STUB: not implemented */;
}



//////////////////////////////////////////////////////////////////////////////
// PropertyConfigurator public methods
//////////////////////////////////////////////////////////////////////////////

void
PropertyConfigurator::configure()
{
    __builtin_trap() /* STUB: not implemented */;
}


helpers::Properties const &
PropertyConfigurator::getProperties () const
{
    __builtin_trap() /* STUB: not implemented */;
}


log4cplus::tstring const &
PropertyConfigurator::getPropertyFilename () const
{
    __builtin_trap() /* STUB: not implemented */;
}


//////////////////////////////////////////////////////////////////////////////
// PropertyConfigurator protected methods
//////////////////////////////////////////////////////////////////////////////

void
PropertyConfigurator::reconfigure()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
PropertyConfigurator::replaceEnvironVariables()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
PropertyConfigurator::configureLoggers()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
PropertyConfigurator::configureLogger(Logger logger, const tstring& config)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
PropertyConfigurator::configureAppenders()
{
    __builtin_trap() /* STUB: not implemented */;
}


void
PropertyConfigurator::configureAdditivity()
{
    __builtin_trap() /* STUB: not implemented */;
}



Logger
PropertyConfigurator::getLogger(const tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
PropertyConfigurator::addAppender(Logger &logger, SharedAppenderPtr& appender)
{
    __builtin_trap() /* STUB: not implemented */;
}



//////////////////////////////////////////////////////////////////////////////
// BasicConfigurator ctor and dtor
//////////////////////////////////////////////////////////////////////////////

log4cplus::tstring DISABLE_OVERRIDE_KEY (
    LOG4CPLUS_TEXT ("log4cplus.disableOverride"));

BasicConfigurator::BasicConfigurator(Hierarchy& hier, bool logToStdErr)
    : PropertyConfigurator( LOG4CPLUS_TEXT(""), hier )
{
    __builtin_trap() /* STUB: not implemented */;
}




BasicConfigurator::~BasicConfigurator() = default;


//////////////////////////////////////////////////////////////////////////////
// BasicConfigurator static methods
//////////////////////////////////////////////////////////////////////////////

void
BasicConfigurator::doConfigure(Hierarchy& h, bool logToStdErr)
{
    __builtin_trap() /* STUB: not implemented */;
}


#if !defined(LOG4CPLUS_SINGLE_THREADED)

//////////////////////////////////////////////////////////////////////////////
// ConfigurationWatchDogThread implementation
//////////////////////////////////////////////////////////////////////////////

class ConfigurationWatchDogThread
    : public thread::AbstractThread,
      public PropertyConfigurator
{
public:
    ConfigurationWatchDogThread(const tstring& file, unsigned int millis)
        : PropertyConfigurator(file)
        , waitMillis(millis < 1000 ? 1000 : millis)
        , shouldTerminate(false)
        , lock(nullptr)
    {
    __builtin_trap() /* STUB: not implemented */;
}

    ~ConfigurationWatchDogThread () override = default;

    void terminate ()
    {
    __builtin_trap() /* STUB: not implemented */;
}

protected:
    void run() override;
    Logger getLogger(const tstring& name) override;
    void addAppender(Logger &logger, SharedAppenderPtr& appender) override;

    bool checkForFileModification();
    void updateLastModInfo();

private:
    ConfigurationWatchDogThread (ConfigurationWatchDogThread const &) = delete;
    ConfigurationWatchDogThread & operator = (
        ConfigurationWatchDogThread const &) = delete;

    unsigned int const waitMillis;
    thread::ManualResetEvent shouldTerminate;
    helpers::FileInfo lastFileInfo;
    HierarchyLocker* lock;
};


void
ConfigurationWatchDogThread::run()
{
    __builtin_trap() /* STUB: not implemented */;
}


Logger
ConfigurationWatchDogThread::getLogger(const tstring& name)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
ConfigurationWatchDogThread::addAppender(Logger& logger,
                                         SharedAppenderPtr& appender)
{
    __builtin_trap() /* STUB: not implemented */;
}


bool
ConfigurationWatchDogThread::checkForFileModification()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
ConfigurationWatchDogThread::updateLastModInfo()
{
    __builtin_trap() /* STUB: not implemented */;
}



//////////////////////////////////////////////////////////////////////////////
// PropertyConfiguratorWatchDog ctor and dtor
//////////////////////////////////////////////////////////////////////////////

ConfigureAndWatchThread::ConfigureAndWatchThread(const tstring& file,
    unsigned int millis)
    : watchDogThread(nullptr)
{
    __builtin_trap() /* STUB: not implemented */;
}


ConfigureAndWatchThread::~ConfigureAndWatchThread()
{
    if (watchDogThread)
    {
        watchDogThread->terminate();
        watchDogThread->removeReference ();
    }
}


#endif


} // namespace log4cplus
