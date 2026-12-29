//
// Copyright 2017 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include <type_traits>

namespace comms
{

namespace details
{

template <typename T, typename = void>
struct HasInterfaceOptions : std::false_type
{
    static const bool Value = false;
};

template <typename T>
struct HasInterfaceOptions<T, std::void_t<typename T::InterfaceOptions>> : std::true_type
{
};

template <class T>
constexpr bool hasInterfaceOptions()
{
    return HasInterfaceOptions<T>::value;
}
// ----------------------------------------------------------

template <typename T, typename = void>
struct HasImplOptions : std::false_type
{
};

template <typename T>
struct HasImplOptions<T, std::void_t<typename T::ImplOptions>> : std::true_type
{
};

template <class T>
constexpr bool hasImplOptions()
{
    return HasImplOptions<T>::value;
}

// ----------------------------------------------------------

template <typename T, typename = void>
struct HasElementType : std::false_type
{
};

template <typename T>
struct HasElementType<T, std::void_t<typename T::element_type>> : std::true_type
{
};

template <class T>
constexpr bool hasElementType()
{
    return HasElementType<T>::value;
}

// ----------------------------------------------------------

template <typename T, typename = void>
struct HasBaseType : std::false_type
{
};

template <typename T>
struct HasBaseType<T, std::void_t<typename T::Base>> : std::true_type
{
};

template <class T>
constexpr bool hasBaseType()
{
    return HasBaseType<T>::value;
}

// ----------------------------------------------------------

} // namespace details

} // namespace comms
