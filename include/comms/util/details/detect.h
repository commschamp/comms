//
// Copyright 2017 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

/// @file
/// Various compile-time detection functions of whether specific member functions and/or types exist

#pragma once

#include "comms/CompileControl.h"
#include "comms/util/type_traits.h"

#include <cstddef>
#include <type_traits>
#include <utility>

#if COMMS_HAS_CPP20_SPAN
#include <span>
#endif // #if COMMS_HAS_CPP20_SPAN

namespace comms
{

namespace util
{

namespace detect
{

namespace details
{

template <typename T>
struct IsStdSpan
{
    static constexpr bool Value = false;
};

#if COMMS_HAS_CPP20_SPAN
template <typename T, std::size_t TExt>
struct IsStdSpan<std::span<T, TExt> >
{
    static constexpr bool Value = true;
};
#endif // #if COMMS_HAS_CPP20_SPAN

// ------------------------------------------------

template <typename T, typename = void>
struct HasClearFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasClearFunc<T, std::void_t<decltype(std::declval<T>().clear())>>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasReserveFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasReserveFunc<T, std::void_t<decltype(std::declval<T>().reserve(0U))>>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasResizeFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasResizeFunc<T, std::void_t<decltype(std::declval<T>().resize(0U))>>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasRemoveSuffixFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasRemoveSuffixFunc<T, std::void_t<decltype(std::declval<T>().remove_suffix(0U))>>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasAssignFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasAssignFunc<
    T,
    std::void_t<
        typename T::const_pointer,
        decltype(
            std::declval<T>().assign(
                static_cast<typename T::const_pointer>(nullptr),
                static_cast<typename T::const_pointer>(nullptr)
            )
        )
    >
>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasPtrSizeConstructor
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasPtrSizeConstructor<
    T,
    std::void_t<
        typename T::const_pointer,
        decltype(
            T(
                static_cast<typename T::const_pointer>(nullptr),
                static_cast<typename T::size_type>(0)
            )
        )
    >
>
{
    static constexpr bool Value = true;
};

// ------------------------------------------------

template <typename T, typename = void>
struct HasMaxSizeFunc
{
    static constexpr bool Value = false;
};

template <typename T>
struct HasMaxSizeFunc<T, std::void_t<decltype(std::declval<T>().max_size())>>
{
    static constexpr bool Value = true;
};

} // namespace details

} // namespace detect

} // namespace util

} // namespace comms
