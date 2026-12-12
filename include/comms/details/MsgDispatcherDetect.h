//
// Copyright 2026 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include "comms/options.h"
#include "comms/traits.h"

#include <type_traits>

namespace comms
{

namespace details
{

template <typename T, typename = void>
struct HasMsgDispatcherTag : std::false_type
{
};

template <typename T>
struct HasMsgDispatcherTag<T, std::void_t<typename T::MsgDispatcherTag>> : std::true_type
{
};

template <class T>
constexpr bool hasMsgDispatcherTag()
{
    return HasMsgDispatcherTag<T>::value;
}

struct MsgDispatcherDetectBase {};

}  // namespace details

}  // namespace comms

