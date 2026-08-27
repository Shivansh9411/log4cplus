#include <stdexcept>
#include <cstdlib>
// -*- C++ -*-
// Module:  Log4CPLUS
// File:    pointer.h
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

//
// Note: Some of this code uses ideas from "More Effective C++" by Scott
// Myers, Addison Wesley Longmain, Inc., (c) 1996, Chapter 29, pp. 183-213
//

/** @file */

#ifndef LOG4CPLUS_HELPERS_POINTERS_HEADER_
#define LOG4CPLUS_HELPERS_POINTERS_HEADER_

#include <log4cplus/config.hxx>

#if defined (LOG4CPLUS_HAVE_PRAGMA_ONCE)
#pragma once
#endif

#include <log4cplus/thread/syncprims.h>
#include <algorithm>
#include <cassert>
#if ! defined (LOG4CPLUS_SINGLE_THREADED)
#include <atomic>
#endif


namespace log4cplus {
    namespace helpers {

        /******************************************************************************
         *                       Class SharedObject (from pp. 204-205)                *
         ******************************************************************************/

        class LOG4CPLUS_EXPORT SharedObject
        {
        public:
            void addReference() const LOG4CPLUS_NOEXCEPT;
            void removeReference() const;

        protected:
          // Ctor
            SharedObject()
                : access_mutex()
                , count__(0)
            {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObject(const SharedObject&)
                : access_mutex()
                , count__(0)
            {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObject(SharedObject &&)
                : access_mutex()
                , count__(0)
            { }

          // Dtor
            virtual ~SharedObject();

          // Operators
            SharedObject& operator=(const SharedObject&) LOG4CPLUS_NOEXCEPT {
    __builtin_trap() /* STUB: not implemented */;
}
            SharedObject& operator=(SharedObject &&) LOG4CPLUS_NOEXCEPT {
    __builtin_trap() /* STUB: not implemented */;
}

        public:
            thread::Mutex access_mutex;

        private:
#if defined (LOG4CPLUS_SINGLE_THREADED)
            typedef unsigned count_type;
#else
            typedef std::atomic<unsigned> count_type;
#endif
            mutable count_type count__;
        };


        /******************************************************************************
         *           Template Class SharedObjectPtr (from pp. 203, 206)               *
         ******************************************************************************/
        template<class T>
        class SharedObjectPtr
        {
        public:
            // Ctor
            explicit
            SharedObjectPtr(T* realPtr = 0) LOG4CPLUS_NOEXCEPT
                : pointee(realPtr)
            {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObjectPtr(const SharedObjectPtr& rhs) LOG4CPLUS_NOEXCEPT
                : pointee(rhs.pointee)
            {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObjectPtr(SharedObjectPtr && rhs) LOG4CPLUS_NOEXCEPT
                : pointee (std::move (rhs.pointee))
            {
                rhs.pointee = 0;
            }

            SharedObjectPtr & operator = (SharedObjectPtr && rhs) LOG4CPLUS_NOEXCEPT
            {
    __builtin_trap() /* STUB: not implemented */;
}

            // Dtor
            ~SharedObjectPtr()
            {
                if (pointee)
                    pointee->removeReference();
            }

            // Operators
            bool operator==(const SharedObjectPtr& rhs) const
            {
    __builtin_trap() /* STUB: not implemented */;
}
            bool operator!=(const SharedObjectPtr& rhs) const
            {
    __builtin_trap() /* STUB: not implemented */;
}
            bool operator==(const T* rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}
            bool operator!=(const T* rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}
            T* operator->() const {
    __builtin_trap() /* STUB: not implemented */;
}
            T& operator*() const {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObjectPtr& operator=(const SharedObjectPtr& rhs)
            {
    __builtin_trap() /* STUB: not implemented */;
}

            SharedObjectPtr& operator=(T* rhs)
            {
    __builtin_trap() /* STUB: not implemented */;
}

          // Methods
            T* get() const {
    __builtin_trap() /* STUB: not implemented */;
}

            void swap (SharedObjectPtr & other) LOG4CPLUS_NOEXCEPT
            {
    __builtin_trap() /* STUB: not implemented */;
}

            typedef T * (SharedObjectPtr:: * unspec_bool_type) () const;
            operator unspec_bool_type () const
            {
    __builtin_trap() /* STUB: not implemented */;
}

            bool operator ! () const
            {
    __builtin_trap() /* STUB: not implemented */;
}

        private:
          // Methods
            void addref() const LOG4CPLUS_NOEXCEPT
            {
    __builtin_trap() /* STUB: not implemented */;
}

          // Data
            T* pointee;
        };


        //! Boost `intrusive_ptr` helpers.
        //! @{
        inline
        void
        intrusive_ptr_add_ref (SharedObject const * so)
        {
    __builtin_trap() /* STUB: not implemented */;
}

        inline
        void
        intrusive_ptr_release (SharedObject const * so)
        {
    __builtin_trap() /* STUB: not implemented */;
}
        //! @}

    } // end namespace helpers
} // end namespace log4cplus


#endif // LOG4CPLUS_HELPERS_POINTERS_HEADER_
