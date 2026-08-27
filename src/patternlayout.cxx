#include <stdexcept>
// Module:  Log4CPLUS
// File:    patternlayout.cxx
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

#include <log4cplus/layout.h>
#include <log4cplus/helpers/loglog.h>
#include <log4cplus/helpers/timehelper.h>
#include <log4cplus/helpers/stringhelper.h>
#include <log4cplus/helpers/socket.h>
#include <log4cplus/helpers/property.h>
#include <log4cplus/spi/loggingevent.h>
#include <log4cplus/internal/internal.h>
#include <log4cplus/internal/env.h>
#include <limits>
#include <cstdlib>
#include <memory>


namespace
{


static
log4cplus::tstring
get_basename (const log4cplus::tstring& filename)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace


namespace log4cplus
{

static tchar const ESCAPE_CHAR = LOG4CPLUS_TEXT('%');

extern void formatRelativeTimestamp (log4cplus::tostream & output,
    log4cplus::spi::InternalLoggingEvent const & event);


namespace pattern
{


/**
 * This is used by PatternConverter class to inform them how to format
 * their output.
 */
struct FormattingInfo {
    int minLen;
    std::size_t maxLen;
    bool leftAlign : 1;
    bool trimStart : 1;
    FormattingInfo() {
    __builtin_trap() /* STUB: not implemented */;
}

    void reset();
    void dump(helpers::LogLog&);
};



/**
 * This is the base class of all "Converter" classes that format a
 * field of InternalLoggingEvent objects.  In fact, the PatternLayout
 * class simply uses an array of PatternConverter objects to format
 * and append a logging event.
 */
class PatternConverter
{
public:
    explicit PatternConverter(const FormattingInfo& info);
    virtual ~PatternConverter() = default;
    void formatAndAppend(tostream& output,
        const spi::InternalLoggingEvent& event);

    virtual void convert(tstring & result,
        const spi::InternalLoggingEvent& event) = 0;

private:
    int minLen;
    std::size_t maxLen;
    bool leftAlign : 1;
    bool trimStart : 1;
};


using PatternConverterList = std::vector<std::unique_ptr<pattern::PatternConverter> >;


/**
 * This PatternConverter returns a constant string.
 */
class LiteralPatternConverter : public PatternConverter
{
public:
    LiteralPatternConverter();
    explicit LiteralPatternConverter(const tstring& str);
    void convert(tstring & result,
        const spi::InternalLoggingEvent&) override
    {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    tstring str;
};


/**
 * This PatternConverter is used to format most of the "simple" fields
 * found in the InternalLoggingEvent object.
 */
class BasicPatternConverter
    : public PatternConverter
{
public:
    enum Type { THREAD_CONVERTER,
                THREAD2_CONVERTER,
                PROCESS_CONVERTER,
                LOGLEVEL_CONVERTER,
                NDC_CONVERTER,
                MESSAGE_CONVERTER,
                NEWLINE_CONVERTER,
                BASENAME_CONVERTER,
                FILE_CONVERTER,
                LINE_CONVERTER,
                FULL_LOCATION_CONVERTER,
                FUNCTION_CONVERTER };
    BasicPatternConverter(const FormattingInfo& info, Type type);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
  // Disable copy
    BasicPatternConverter(const BasicPatternConverter&) = delete;
    BasicPatternConverter& operator=(BasicPatternConverter&) = delete;

    LogLevelManager& llmCache;
    Type type;
};



/**
 * This PatternConverter is used to format the Logger field found in
 * the InternalLoggingEvent object.
 */
class LoggerPatternConverter : public PatternConverter {
public:
    LoggerPatternConverter(const FormattingInfo& info, int precision);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    int precision;
};



/**
 * This PatternConverter is used to format the timestamp field found in
 * the InternalLoggingEvent object.  It will be formatted according to
 * the specified "pattern".
 */
class DatePatternConverter : public PatternConverter {
public:
    DatePatternConverter(const FormattingInfo& info,
                         const tstring& pattern,
                         bool use_gmtime);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    bool use_gmtime;
    tstring format;
};


/**
 * This PatternConverter is used to format an environment variable
 */
class EnvPatternConverter : public PatternConverter {
public:
    EnvPatternConverter(const FormattingInfo& info,
                        const log4cplus::tstring& env);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    log4cplus::tstring envKey;
};


//! This pattern is used to format milliseconds since process start.
class RelativeTimestampConverter: public PatternConverter {
public:
    explicit RelativeTimestampConverter(const FormattingInfo& info);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;
};


/**
 * This PatternConverter is used to format the hostname field.
 */
class HostnamePatternConverter : public PatternConverter {
public:
    HostnamePatternConverter(const FormattingInfo& info, bool fqdn);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    tstring hostname_;
};


/**
 * This PatternConverter is used to format the MDC field found in
 * the InternalLoggingEvent object, optionally limited to
 * \c k Mapped diagnostic context key.
 */
class MDCPatternConverter
    : public PatternConverter
{
public:
    MDCPatternConverter(const FormattingInfo& info, tstring const & k);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    tstring key;
};


/**
 * This PatternConverter is used to format the NDC field found in
 * the InternalLoggingEvent object, optionally limited to
 * \c precision levels (using space to separate levels).
 */
class NDCPatternConverter : public PatternConverter {
public:
    NDCPatternConverter(const FormattingInfo& info, int precision);
    void convert(tstring & result,
        const spi::InternalLoggingEvent& event) override;

private:
    int precision;
};



/**
 * This class parses a "pattern" string into an array of
 * PatternConverter objects.
 * <p>
 * @see PatternLayout for the formatting of the "pattern" string.
 */
class PatternParser
{
public:
    PatternParser(const tstring& pattern, unsigned ndcMaxDepth);
    PatternConverterList parse();

private:
  // Types
    enum ParserState { LITERAL_STATE,
                       CONVERTER_STATE,
                       DOT_STATE,
                       MIN_STATE,
                       MAX_STATE };

  // Methods
    tstring extractOption();
    int extractPrecisionOption();
    void finalizeConverter(tchar c);

  // Data
    tstring pattern;
    FormattingInfo formattingInfo;
    PatternConverterList list;
    ParserState state;
    tstring::size_type pos;
    tstring currentLiteral;
    unsigned ndcMaxDepth;
};


////////////////////////////////////////////////
// FormattingInfo methods:
////////////////////////////////////////////////

void
FormattingInfo::reset() {
    __builtin_trap() /* STUB: not implemented */;
}


void
FormattingInfo::dump(helpers::LogLog& loglog) {
    __builtin_trap() /* STUB: not implemented */;
}




////////////////////////////////////////////////
// PatternConverter methods:
////////////////////////////////////////////////

PatternConverter::PatternConverter(const FormattingInfo& i)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
PatternConverter::formatAndAppend(
    tostream& output, const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// LiteralPatternConverter methods:
////////////////////////////////////////////////

LiteralPatternConverter::LiteralPatternConverter()
    : PatternConverter(FormattingInfo())
{
    __builtin_trap() /* STUB: not implemented */;
}


LiteralPatternConverter::LiteralPatternConverter(
    const tstring& str_)
    : PatternConverter(FormattingInfo())
    , str(str_)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// BasicPatternConverter methods:
////////////////////////////////////////////////

BasicPatternConverter::BasicPatternConverter(
    const FormattingInfo& info, Type type_)
    : PatternConverter(info)
    , llmCache(getLogLevelManager())
    , type(type_)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
BasicPatternConverter::convert(tstring & result,
    const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// LoggerPatternConverter methods:
////////////////////////////////////////////////

LoggerPatternConverter::LoggerPatternConverter(
    const FormattingInfo& info, int prec)
    : PatternConverter(info)
    , precision(prec)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
LoggerPatternConverter::convert(tstring & result,
    const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// DatePatternConverter methods:
////////////////////////////////////////////////


DatePatternConverter::DatePatternConverter(
    const FormattingInfo& info, const tstring& pattern,
    bool use_gmtime_)
    : PatternConverter(info)
    , use_gmtime(use_gmtime_)
    , format(pattern)
{
    __builtin_trap() /* STUB: not implemented */;
}



void
DatePatternConverter::convert(tstring & result,
    const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


////////////////////////////////////////////////
// EnvPatternConverter methods:
////////////////////////////////////////////////


EnvPatternConverter::EnvPatternConverter(
    const FormattingInfo& info, const tstring& env)
    : PatternConverter(info)
    , envKey(env)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
EnvPatternConverter::convert(tstring & result,
    const spi::InternalLoggingEvent&)
{
    __builtin_trap() /* STUB: not implemented */;
}


//
//
//

RelativeTimestampConverter::RelativeTimestampConverter (FormattingInfo const & info)
    : PatternConverter (info)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
RelativeTimestampConverter::convert (tstring & result,
    spi::InternalLoggingEvent const & event)
{
    __builtin_trap() /* STUB: not implemented */;
}


////////////////////////////////////////////////
// HostnamePatternConverter methods:
////////////////////////////////////////////////

HostnamePatternConverter::HostnamePatternConverter (
    const FormattingInfo& info, bool fqdn)
    : PatternConverter(info)
    , hostname_ (helpers::getHostname (fqdn).value_or (LOG4CPLUS_C_STR_TO_TSTRING ("-")))
{
    __builtin_trap() /* STUB: not implemented */;
}


void
HostnamePatternConverter::convert (
    tstring & result, const spi::InternalLoggingEvent&)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// MDCPatternConverter methods:
////////////////////////////////////////////////

log4cplus::pattern::MDCPatternConverter::MDCPatternConverter (
    const FormattingInfo& info, tstring const & k)
    : PatternConverter(info)
    , key (k)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
log4cplus::pattern::MDCPatternConverter::convert (tstring & result,
    const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


////////////////////////////////////////////////
// NDCPatternConverter methods:
////////////////////////////////////////////////

log4cplus::pattern::NDCPatternConverter::NDCPatternConverter (
    const FormattingInfo& info, int precision_)
    : PatternConverter(info)
    , precision(precision_)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
log4cplus::pattern::NDCPatternConverter::convert (tstring & result,
    const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}



////////////////////////////////////////////////
// PatternParser methods:
////////////////////////////////////////////////

PatternParser::PatternParser(
    const tstring& pattern_, unsigned ndcMaxDepth_)
    : pattern(pattern_)
    , state(LITERAL_STATE)
    , pos(0)
    , ndcMaxDepth (ndcMaxDepth_)
{
    __builtin_trap() /* STUB: not implemented */;
}



tstring
PatternParser::extractOption()
{
    __builtin_trap() /* STUB: not implemented */;
}


int
PatternParser::extractPrecisionOption()
{
    __builtin_trap() /* STUB: not implemented */;
}



PatternConverterList
PatternParser::parse()
{
    __builtin_trap() /* STUB: not implemented */;
}



void
PatternParser::finalizeConverter(tchar c)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace pattern


using PatternConverterList = pattern::PatternConverterList;


////////////////////////////////////////////////
// PatternLayout methods:
////////////////////////////////////////////////

PatternLayout::PatternLayout(const tstring& pattern_)
{
    __builtin_trap() /* STUB: not implemented */;
}


PatternLayout::PatternLayout(const helpers::Properties& properties)
{
    __builtin_trap() /* STUB: not implemented */;
}


void
PatternLayout::init(const tstring& pattern_, unsigned ndcMaxDepth)
{
    __builtin_trap() /* STUB: not implemented */;
}



PatternLayout::~PatternLayout() = default;



void
PatternLayout::formatAndAppend(tostream& output,
                               const spi::InternalLoggingEvent& event)
{
    __builtin_trap() /* STUB: not implemented */;
}


} // namespace log4cplus
