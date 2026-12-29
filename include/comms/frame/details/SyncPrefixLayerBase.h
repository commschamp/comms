//
// Copyright 2025 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include "comms/frame/details/SyncPrefixLayerOptionsParser.h"
#include "comms/frame/FrameLayerBase.h"

namespace comms
{

namespace frame
{

// Forward declaration
template <typename TField, typename TNextLayer, typename... TOptions>
class SyncPrefixLayer;

namespace details
{

template <typename TField, typename TNextLayer, typename... TOptions>
class SyncPrefixLayerBaseHelper
{
    using ParsedOptionsInternal = comms::frame::details::SyncPrefixLayerOptionsParser<TOptions...>;
    using ActualLayer = typename ParsedOptionsInternal::template DefineExtendingClass<SyncPrefixLayer<TField, TNextLayer, TOptions...>>;
    using TopBase =
        comms::frame::FrameLayerBase<
            TField,
            TNextLayer,
            ActualLayer
        >;

public:
    using Base = TopBase;
};

struct SyncPrefixLayerDetectBase {};

template <typename TField, typename TNextLayer, typename... TOptions>
struct SyncPrefixLayerBase :
    public SyncPrefixLayerBaseHelper<TField, TNextLayer, TOptions...>::Base,
    public SyncPrefixLayerDetectBase
{
};

} // namespace details

} // namespace frame

} // namespace comms
