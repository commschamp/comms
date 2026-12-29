//
// Copyright 2025 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include "comms/frame/details/MsgIdLayerOptionsParser.h"
#include "comms/frame/FrameLayerBase.h"

namespace comms
{

namespace frame
{

// Forward declaration
template <typename TField, typename TMessage, typename TAllMessages,typename TNextLayer, typename... TOptions>
class MsgIdLayer;

namespace details
{

template <typename TField, typename TMessage, typename TAllMessages,typename TNextLayer, typename... TOptions>
class MsgIdLayerBaseHelper
{
    using ParsedOptionsInternal = comms::frame::details::MsgIdLayerOptionsParser<TOptions...>;
    using ActualLayer = typename ParsedOptionsInternal::template DefineExtendingClass<MsgIdLayer<TField, TMessage, TAllMessages, TNextLayer, TOptions...>>;
    using TopBase =
        comms::frame::FrameLayerBase<
            TField,
            TNextLayer,
            ActualLayer
        >;

public:
    using Base = TopBase;
};

struct MsgIdLayerDetectBase {};

template <typename TField, typename TMessage, typename TAllMessages,typename TNextLayer, typename... TOptions>
struct MsgIdLayerBase :
    public MsgIdLayerBaseHelper<TField, TMessage, TAllMessages, TNextLayer, TOptions...>::Base,
    public MsgIdLayerDetectBase
{
};

} // namespace details

} // namespace frame

} // namespace comms
