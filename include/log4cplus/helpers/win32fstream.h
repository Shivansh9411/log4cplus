// -*- C++ -*-
//
//  Copyright (C) 2013-2014, 2026, Vaclav Haisman. All rights reserved.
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

#ifndef LOG4CPLUS_HELPERS_WIN32_FSTREAM_HEADER_
#define LOG4CPLUS_HELPERS_WIN32_FSTREAM_HEADER_

/**
 * @file win32fstream.h
 * @brief Bidirectional Win32 file streams with UTF-8 external storage.
 *
 * The stream classes in this header use `CreateFileW` and default to sharing
 * read, write, and delete access. This permits a file to be renamed while a
 * stream still has it open.
 */

#include <log4cplus/config.hxx>

#if defined (LOG4CPLUS_HAVE_PRAGMA_ONCE)
#pragma once
#endif

#if defined (_WIN32)

#include <algorithm>
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <ios>
#include <iostream>
#include <limits>
#include <locale>
#include <streambuf>
#include <string>
#include <system_error>
#include <vector>
#include <log4cplus/config/windowsh-inc.h>

#if (__cplusplus >= 201703L) || (defined(_MSVC_LANG) && _MSVC_LANG >= 201703L)
#include <filesystem>
#define LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM 1
#endif

/**
 * @brief UTF-8 Win32 stream classes and conversion policies.
 */
namespace log4cplus { namespace helpers {

/**
 * @brief Selects how malformed or unrepresentable text is handled.
 */
enum class conversion_error_policy {
    fail,   ///< Stop conversion and report `illegal_byte_sequence`.
    replace ///< Substitute a Unicode or code-page default character.
};

/**
 * @brief Additional Win32 and text-conversion options used while opening.
 *
 * The defaults allow other handles to read, write, rename, or delete the file
 * and reject lossy text conversion.
 */
struct win32_open_options {
    /// `CreateFileW` sharing flags.
    DWORD share_mode = FILE_SHARE_READ | FILE_SHARE_WRITE
                       | FILE_SHARE_DELETE;
    /// Policy for invalid or unrepresentable text.
    conversion_error_policy conversion_errors = conversion_error_policy::fail;

    constexpr win32_open_options () noexcept = default;
};

namespace detail {

constexpr std::uint32_t unicode_replacement_character = 0xfffd;
constexpr std::uint32_t unicode_byte_order_mark = 0xfeff;
constexpr std::uint32_t supplementary_code_point_first = 0x10000;
constexpr std::size_t maximum_utf8_sequence_length = 4;
constexpr std::size_t default_byte_buffer_size = 8192;
constexpr std::size_t maximum_decoded_code_units = 8;
/**
 * @brief Windows code page identifier for 7-bit US-ASCII.
 * @see https://learn.microsoft.com/windows/win32/intl/code-page-identifiers
 */
constexpr unsigned int windows_us_ascii_code_page = 20127;
constexpr std::uint32_t high_surrogate_first = 0xd800;
constexpr std::uint32_t high_surrogate_last = 0xdbff;
constexpr std::uint32_t low_surrogate_first = 0xdc00;
constexpr std::uint32_t low_surrogate_last = 0xdfff;

/** @brief Creates a system-category error from a Win32 error value. */
inline std::error_code windows_error (DWORD value = GetLastError ()) { __builtin_trap() /* STUB: not implemented */; }

/** @brief Creates the standard error used for invalid text conversion. */
inline std::error_code text_error () { __builtin_trap() /* STUB: not implemented */; }

LOG4CPLUS_EXPORT unsigned int win32_acp_code_page ();
LOG4CPLUS_EXPORT unsigned int win32_utf8_code_page ();
LOG4CPLUS_EXPORT bool win32_is_utf8_code_page (unsigned int);
LOG4CPLUS_EXPORT std::size_t
win32_code_page_max_char_size (unsigned int, std::error_code &);
LOG4CPLUS_EXPORT bool win32_is_dbcs_lead_byte (unsigned int, unsigned char);
LOG4CPLUS_EXPORT bool win32_acp_path (char const *, std::wstring &,
                                      std::error_code &);
LOG4CPLUS_EXPORT bool win32_multibyte_to_wide (
    unsigned int, char const *, int, wchar_t *, int, int &, std::error_code &);
LOG4CPLUS_EXPORT bool win32_wide_to_multibyte (
    unsigned int, wchar_t const *, int, char *, int, bool, bool &, int &,
    std::error_code &);
LOG4CPLUS_EXPORT unsigned char
win32_code_page_default_char (unsigned int, std::error_code &);

/** @brief Tests whether a code unit is a UTF-16 high surrogate. */
constexpr bool is_high_surrogate (std::uint32_t c) noexcept { return {}; }

/** @brief Tests whether a code unit is a UTF-16 low surrogate. */
constexpr bool is_low_surrogate (std::uint32_t c) noexcept { return {}; }

/** @brief Tests whether a value is a Unicode scalar value. */
constexpr bool is_scalar (std::uint32_t c) noexcept { return {}; }

/** @brief Tests whether a byte is a UTF-8 continuation code unit. */
constexpr bool is_utf8_continuation (unsigned char c) noexcept { return {}; }

/** @brief Combines a UTF-16 surrogate pair into a Unicode scalar value. */
constexpr std::uint32_t surrogate_pair_to_scalar (std::uint32_t high,
                                                  std::uint32_t low) noexcept { return {}; }

/** @brief Encodes one Unicode scalar value as UTF-8 bytes. */
constexpr std::size_t encode_utf8 (char * out, std::uint32_t c) noexcept { return {}; }

/** @brief Returns the length indicated by a valid UTF-8 leading byte. */
constexpr std::size_t utf8_sequence_length (unsigned char lead) noexcept { return {}; }

/** @brief Decodes and validates one complete UTF-8 sequence. */
constexpr bool decode_utf8 (unsigned char const * p, std::size_t n,
                            std::uint32_t & cp, std::size_t & used) noexcept { return {}; }

/** @brief Converts an ACP-encoded path to UTF-16 for Win32. */
inline std::wstring acp_path (std::error_code & ec, char const * path) { __builtin_trap() /* STUB: not implemented */; }

/** @brief Selects the Windows code page represented by a C++ locale. */
inline unsigned int locale_code_page (std::locale const & loc) { __builtin_trap() /* STUB: not implemented */; }

/** @brief Encodes a Unicode scalar value as one or two UTF-16 code units. */
template <typename CharT>
constexpr std::size_t scalar_to_utf16 (CharT * out, std::uint32_t cp) noexcept { return {}; }

} // namespace detail

/**
 * @brief Converts between stream characters and Unicode scalar values.
 *
 * `basic_win32_filebuf` uses this class as its codec customization point. A
 * custom codec must provide the same `imbue`, `encode`, `finish`, and `decode`
 * operations as the supplied specializations.
 *
 * @tparam CharT Character type presented by the stream.
 */
template <typename CharT> class utf8_codec;

/**
 * @brief Codec for locale-encoded narrow characters.
 *
 * The code page is derived from the stream locale. UTF-8 locales are validated
 * directly; Windows code pages use Win32 conversion helpers.
 */
template <> class utf8_codec<char> {
  public:
    utf8_codec ()
        : cp_ (0), max_char_size_ (0), code_page_error_ (), expected_ (0) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resets conversion state for the supplied locale. */
    void imbue (std::locale const & loc) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Encodes one narrow code unit into complete Unicode scalars. */
    bool encode (char ch, std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resolves an incomplete narrow sequence at end of input. */
    bool finish (std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Converts one Unicode scalar to the active narrow code page. */
    bool decode (std::uint32_t cp, char * out, std::size_t & n,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

  private:
    /** @brief Caches conversion metadata for a Windows code page. */
    void set_code_page (unsigned int code_page) { __builtin_trap() /* STUB: not implemented */; }

    unsigned int cp_;
    std::size_t max_char_size_;
    std::error_code code_page_error_;
    std::vector<unsigned char> pending_;
    std::size_t expected_;
};

/**
 * @brief Shared UTF-16 codec for 16-bit stream character types.
 *
 * Surrogate pairs may span calls to `encode()`. Unpaired surrogates either
 * fail conversion or become U+FFFD according to the selected error policy.
 *
 * @tparam CharT A 16-bit character type.
 */
template <typename CharT> class utf16_codec {
  public:
    utf16_codec () : high_ (0) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resets pending UTF-16 conversion state. */
    void imbue (std::locale const &) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Encodes one UTF-16 code unit into complete Unicode scalars. */
    bool encode (CharT ch, std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resolves a pending high surrogate at end of input. */
    bool finish (std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Converts one Unicode scalar to UTF-16 code units. */
    bool decode (std::uint32_t cp, CharT * out, std::size_t & n,
                 conversion_error_policy, std::error_code &) { __builtin_trap() /* STUB: not implemented */; }

  private:
    std::uint32_t high_;
};

/** @brief UTF-16 codec for Windows `wchar_t`. */
template <> class utf8_codec<wchar_t> : public utf16_codec<wchar_t> {};

/** @brief UTF-16 codec for `char16_t`. */
template <> class utf8_codec<char16_t> : public utf16_codec<char16_t> {};

/** @brief Unicode scalar-value codec for `char32_t`. */
template <> class utf8_codec<char32_t> {
  public:
    /** @brief Accepts a locale without changing scalar conversion. */
    void imbue (std::locale const &) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Validates and emits one UTF-32 scalar value. */
    bool encode (char32_t ch, std::vector<std::uint32_t> & out,
                 conversion_error_policy p, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Completes the stateless UTF-32 conversion. */
    bool finish (std::vector<std::uint32_t> &, conversion_error_policy,
                 std::error_code &) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Converts one Unicode scalar to a UTF-32 code unit. */
    bool decode (std::uint32_t cp, char32_t * out, std::size_t & n,
                 conversion_error_policy, std::error_code &) { __builtin_trap() /* STUB: not implemented */; }
};

#if defined(__cpp_char8_t)
/** @brief Validating UTF-8 codec for C++20 `char8_t`. */
template <> class utf8_codec<char8_t> {
  public:
    utf8_codec () : expected_ (0) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resets pending UTF-8 conversion state. */
    void imbue (std::locale const &) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Encodes and validates one UTF-8 code unit. */
    bool encode (char8_t c, std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resolves an incomplete UTF-8 sequence at end of input. */
    bool finish (std::vector<std::uint32_t> & out,
                 conversion_error_policy policy, std::error_code & ec) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Converts one Unicode scalar to UTF-8 code units. */
    bool decode (std::uint32_t cp, char8_t * out, std::size_t & n,
                 conversion_error_policy, std::error_code &) { __builtin_trap() /* STUB: not implemented */; }

  private:
    std::vector<unsigned char> pending_;
    std::size_t expected_;
};
#endif

template <typename CharT, typename Traits = std::char_traits<CharT>,
          typename Codec = utf8_codec<CharT>>
/**
 * @brief Win32-backed, bidirectional stream buffer with UTF-8 file storage.
 *
 * ## File behavior
 *
 * - Uses `CreateFileW` for every path.
 * - Maintains an explicit 64-bit byte position.
 * - Implements `app` writes atomically at the current end of file.
 * - Converts LF and CRLF in text mode and consumes one leading UTF-8 BOM.
 * - Keeps UTF-8 encoding in binary mode, while disabling newline and BOM
 *   handling.
 *
 * Seek offsets are external UTF-8 byte counts. Targets on continuation bytes
 * advance to the next syntactic sequence boundary. Traversed continuation
 * bytes are not decoded, while a malformed leading byte at the adjusted
 * position remains visible to the configured conversion policy. Targets
 * beyond EOF are preserved, while `app` writes continue to target EOF. Output
 * opens request read access so every mode can inspect seek targets. No
 * position history is retained.
 *
 * @tparam CharT Character type exposed by the stream buffer.
 * @tparam Traits Character traits for `CharT`.
 * @tparam Codec Converter between `CharT` and Unicode scalar values.
 */
class basic_win32_filebuf : public std::basic_streambuf<CharT, Traits> {
  public:
    using char_type = CharT;
    using traits_type = Traits;
    using int_type = typename Traits::int_type;
    using pos_type = typename Traits::pos_type;
    using off_type = typename Traits::off_type;
    using openmode = std::ios_base::openmode;
    using native_handle_type = HANDLE;

    basic_win32_filebuf ()
        : handle_ (INVALID_HANDLE_VALUE), mode_ (openmode (0)), options_ (),
          offset_ (0), get_begin_ (0), get_end_ (0), direction_ (none),
          conversion_started_ (false), get_count_ (0), has_putback_ (false),
          putback_position_safe_ (false), putback_begin_ (0),
          owned_byte_buffer_ (detail::default_byte_buffer_size),
          byte_buffer_ (&owned_byte_buffer_[0]),
          byte_capacity_ (owned_byte_buffer_.size ()), byte_size_ (0),
          read_buffer_begin_ (0), read_buffer_size_ (0) { __builtin_trap() /* STUB: not implemented */; }

    ~basic_win32_filebuf () override { __builtin_trap() /* STUB: not implemented */; }

    basic_win32_filebuf (basic_win32_filebuf const &) = delete;
    basic_win32_filebuf & operator= (basic_win32_filebuf const &) = delete;

    [[nodiscard]]
    basic_win32_filebuf *
    open (wchar_t const * path, openmode mode,
          win32_open_options const & opts = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    basic_win32_filebuf *
    open (char const * path, openmode mode,
          win32_open_options const & opts = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    basic_win32_filebuf *
    open (std::wstring const & p, openmode m,
          win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    basic_win32_filebuf *
    open (std::string const & p, openmode m,
          win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    [[nodiscard]]
    basic_win32_filebuf *
    open (std::filesystem::path const & p, openmode m,
          win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#endif
    [[nodiscard]]
    basic_win32_filebuf * close () { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    bool is_open () const { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    native_handle_type native_handle () const { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    std::error_code last_error () const { __builtin_trap() /* STUB: not implemented */; }

  protected:
    /**
     * @brief Selects caller-owned byte-buffer storage before opening a file.
     *
     * `n` counts `CharT` elements, so the raw capacity is
     * `n * sizeof(CharT)`. The caller must keep non-null storage alive and
     * unchanged while this buffer uses it. Passing `(nullptr, 0)` selects the
     * minimally buffered four-byte internal mode.
     */
    basic_win32_filebuf * setbuf (char_type * s, std::streamsize n) override { __builtin_trap() /* STUB: not implemented */; }

    int_type overflow (int_type ch = Traits::eof ()) override { __builtin_trap() /* STUB: not implemented */; }

    std::streamsize xsputn (char_type const * s, std::streamsize n) override { __builtin_trap() /* STUB: not implemented */; }

    int sync () override { __builtin_trap() /* STUB: not implemented */; }

    int_type underflow () override { __builtin_trap() /* STUB: not implemented */; }

    pos_type seekoff (off_type off, std::ios_base::seekdir way,
                      openmode = std::ios_base::in
                                 | std::ios_base::out) override { __builtin_trap() /* STUB: not implemented */; }

    pos_type seekpos (pos_type p, openmode = std::ios_base::in
                                             | std::ios_base::out) override { __builtin_trap() /* STUB: not implemented */; }

    void imbue (std::locale const & loc) override { __builtin_trap() /* STUB: not implemented */; }

  private:
    enum direction { none, reading, writing };

    /** @brief Returns the stream position used to report seek failure. */
    [[nodiscard]]
    static pos_type bad_pos () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Tests whether a byte offset fits in the stream position type. */
    [[nodiscard]]
    static constexpr bool
    position_representable (std::uint64_t position) noexcept { return {}; }

    /** @brief Adds a signed byte displacement without wrapping. */
    [[nodiscard]]
    static constexpr bool
    add_offset (std::uint64_t & target, std::uint64_t base,
                off_type displacement) noexcept { return {}; }

    /** @brief Advances a byte target to a syntactic UTF-8 boundary. */
    [[nodiscard]]
    bool resynchronize_position (std::uint64_t & target) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Clears decoded input and its one-code-unit putback area. */
    void clear_get_area () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Installs decoded input with an optional putback code unit. */
    void install_get_area (bool preserve, char_type previous,
                           bool previous_position_safe,
                           std::uint64_t previous_begin, std::size_t count) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Returns the safe external offset represented by the get area. */
    [[nodiscard]]
    bool current_position (std::uint64_t & position) const { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Clears pending output and cached input byte ranges. */
    void clear_byte_buffer () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Resets buffering and conversion state at a byte offset. */
    void reset_position (std::uint64_t p) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Changes direction to output while preserving a safe cursor. */
    [[nodiscard]]
    bool prepare_write () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Changes direction to input after flushing pending output. */
    [[nodiscard]]
    bool prepare_read () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Encodes Unicode scalars into the pending UTF-8 byte buffer. */
    [[nodiscard]]
    bool emit (std::vector<std::uint32_t> const & cps) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Copies bytes into the bounded output buffer, flushing as needed.
     */
    [[nodiscard]]
    bool queue_bytes (char const * bytes, std::size_t count) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Writes all pending UTF-8 bytes using positional Win32 I/O. */
    [[nodiscard]]
    bool flush_bytes () { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Refills the raw input cache from an explicit file offset. */
    [[nodiscard]]
    bool fill_read_buffer (std::uint64_t at) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Reads one byte from the cached positional input window. */
    [[nodiscard]]
    bool read_byte (unsigned char & b, std::uint64_t at) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Reads and validates one UTF-8 scalar at a byte offset. */
    [[nodiscard]]
    bool read_scalar (std::uint32_t & cp, std::uint64_t & at) { __builtin_trap() /* STUB: not implemented */; }

    /** @brief Queries the current 64-bit file size. */
    [[nodiscard]]
    bool file_size (std::uint64_t & size) { __builtin_trap() /* STUB: not implemented */; }

    HANDLE handle_;
    openmode mode_;
    win32_open_options options_;
    Codec codec_;
    std::uint64_t offset_, get_begin_, get_end_;
    direction direction_;
    bool conversion_started_;
    char_type get_buf_[detail::maximum_decoded_code_units + 1];
    std::size_t get_count_;
    bool has_putback_;
    bool putback_position_safe_;
    std::uint64_t putback_begin_;
    std::vector<char> owned_byte_buffer_;
    char * byte_buffer_;
    std::size_t byte_capacity_;
    std::size_t byte_size_;
    std::uint64_t read_buffer_begin_;
    std::size_t read_buffer_size_;
    std::error_code last_error_;
};

namespace detail {
template <typename CharT, typename Traits, typename Codec>
struct streambuf_holder {
    basic_win32_filebuf<CharT, Traits, Codec> buf;
};

template <typename CharT, typename Traits, typename Codec, typename StreamT>
class basic_win32_stream_base
    : private streambuf_holder<CharT, Traits, Codec>,
      public StreamT {
    using holder = streambuf_holder<CharT, Traits, Codec>;

  public:
    using filebuf_type = basic_win32_filebuf<CharT, Traits, Codec>;
    using openmode = std::ios_base::openmode;

    basic_win32_stream_base () : holder (), StreamT (&this->buf) { __builtin_trap() /* STUB: not implemented */; }

    filebuf_type * rdbuf () const { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    bool is_open () const { __builtin_trap() /* STUB: not implemented */; }

    void close () { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    HANDLE native_handle () const { __builtin_trap() /* STUB: not implemented */; }

    [[nodiscard]]
    std::error_code last_error () const { __builtin_trap() /* STUB: not implemented */; }

  protected:
    void open_file (wchar_t const * p, openmode m,
                    win32_open_options const & o) { __builtin_trap() /* STUB: not implemented */; }

    void open_file (char const * p, openmode m,
                    win32_open_options const & o) { __builtin_trap() /* STUB: not implemented */; }

    void open_file (std::wstring const & p, openmode m,
                    win32_open_options const & o) { __builtin_trap() /* STUB: not implemented */; }

    void open_file (std::string const & p, openmode m,
                    win32_open_options const & o) { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    void open_file (std::filesystem::path const & p, openmode m,
                    win32_open_options const & o) { __builtin_trap() /* STUB: not implemented */; }
#endif
};
} // namespace detail

template <typename CharT, typename Traits = std::char_traits<CharT>,
          typename Codec = utf8_codec<CharT>>
/**
 * @brief Owning bidirectional stream built on `basic_win32_filebuf`.
 *
 * This class follows the familiar `std::basic_fstream` interface while adding
 * configurable Win32 sharing, `native_handle()`, and `last_error()`.
 *
 * ```cpp
 * log4cplus::helpers::win32_wfstream stream(
 *     L"events.log", std::ios::out | std::ios::app);
 * stream << L"ready\n";
 * ```
 *
 * @tparam CharT Character type exposed by the stream.
 * @tparam Traits Character traits for `CharT`.
 * @tparam Codec Converter used by the owned stream buffer.
 */
class basic_win32_fstream
    : public detail::basic_win32_stream_base<
          CharT, Traits, Codec, std::basic_iostream<CharT, Traits>> {
    using base = detail::basic_win32_stream_base<
        CharT, Traits, Codec, std::basic_iostream<CharT, Traits>>;

  public:
    using filebuf_type = typename base::filebuf_type;
    using openmode = typename base::openmode;

    basic_win32_fstream () : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_fstream (
        wchar_t const * p, openmode m = std::ios_base::in | std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_fstream (
        char const * p, openmode m = std::ios_base::in | std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_fstream (
        std::wstring const & p,
        openmode m = std::ios_base::in | std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_fstream (
        std::string const & p,
        openmode m = std::ios_base::in | std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    explicit basic_win32_fstream (
        std::filesystem::path const & p,
        openmode m = std::ios_base::in | std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }
#endif
    void open (wchar_t const * p,
               openmode m = std::ios_base::in | std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (char const * p,
               openmode m = std::ios_base::in | std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (std::wstring const & p,
               openmode m = std::ios_base::in | std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (std::string const & p,
               openmode m = std::ios_base::in | std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    void open (std::filesystem::path const & p,
               openmode m = std::ios_base::in | std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#endif
};

template <typename CharT, typename Traits = std::char_traits<CharT>,
          typename Codec = utf8_codec<CharT>>
/**
 * @brief Owning output stream built on `basic_win32_filebuf`.
 *
 * This class follows the familiar `std::basic_ofstream` interface while adding
 * configurable Win32 sharing, `native_handle()`, and `last_error()`.
 *
 * @tparam CharT Character type exposed by the stream.
 * @tparam Traits Character traits for `CharT`.
 * @tparam Codec Converter used by the owned stream buffer.
 */
class basic_win32_ofstream
    : public detail::basic_win32_stream_base<
          CharT, Traits, Codec, std::basic_ostream<CharT, Traits>> {
    using base = detail::basic_win32_stream_base<
        CharT, Traits, Codec, std::basic_ostream<CharT, Traits>>;

  public:
    using filebuf_type = typename base::filebuf_type;
    using openmode = typename base::openmode;

    basic_win32_ofstream () : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_ofstream (
        wchar_t const * p, openmode m = std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_ofstream (
        char const * p, openmode m = std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_ofstream (
        std::wstring const & p, openmode m = std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }

    explicit basic_win32_ofstream (
        std::string const & p, openmode m = std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    explicit basic_win32_ofstream (
        std::filesystem::path const & p, openmode m = std::ios_base::out,
        win32_open_options const & o = win32_open_options ())
        : base () { __builtin_trap() /* STUB: not implemented */; }
#endif
    void open (wchar_t const * p, openmode m = std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (char const * p, openmode m = std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (std::wstring const & p, openmode m = std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }

    void open (std::string const & p, openmode m = std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#if defined(LOG4CPLUS_HELPERS_WIN32_FSTREAM_HAS_FILESYSTEM)
    void open (std::filesystem::path const & p,
               openmode m = std::ios_base::out,
               win32_open_options const & o = win32_open_options ()) { __builtin_trap() /* STUB: not implemented */; }
#endif
};

/** @brief Locale-encoded narrow-character Win32 stream. */
using win32_fstream = basic_win32_fstream<char>;
/** @brief Locale-encoded narrow-character Win32 output stream. */
using win32_ofstream = basic_win32_ofstream<char>;
/** @brief Windows wide-character Win32 stream. */
using win32_wfstream = basic_win32_fstream<wchar_t>;
/** @brief Windows wide-character Win32 output stream. */
using win32_wofstream = basic_win32_ofstream<wchar_t>;
/** @brief UTF-16 Win32 stream. */
using win32_u16fstream = basic_win32_fstream<char16_t>;
/** @brief UTF-16 Win32 output stream. */
using win32_u16ofstream = basic_win32_ofstream<char16_t>;
/** @brief UTF-32 Win32 stream. */
using win32_u32fstream = basic_win32_fstream<char32_t>;
/** @brief UTF-32 Win32 output stream. */
using win32_u32ofstream = basic_win32_ofstream<char32_t>;
#if defined(__cpp_char8_t)
/** @brief C++20 UTF-8 character Win32 stream. */
using win32_u8fstream = basic_win32_fstream<char8_t>;
/** @brief C++20 UTF-8 character Win32 output stream. */
using win32_u8ofstream = basic_win32_ofstream<char8_t>;
#endif

} } // namespace log4cplus::helpers
#endif // _WIN32
#endif // LOG4CPLUS_HELPERS_WIN32_FSTREAM_HEADER_
