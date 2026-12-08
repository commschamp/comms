//
// Copyright 2016 - 2026 (C). Alex Robenko. All rights reserved.
//
// SPDX-License-Identifier: MPL-2.0
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include "comms/details/gen_enum.h"
#include "comms/details/macro_common.h"

#include <tuple>

#define COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    decltype(auto) COMMS_CONCATENATE(field_, n_)() {\
        return std::get<static_cast<std::size_t>(COMMS_CONCATENATE(FieldIdx_, n_))>(t_); \
    } \
    decltype(auto) COMMS_CONCATENATE(field_, n_)() const {\
        return std::get<static_cast<std::size_t>(COMMS_CONCATENATE(FieldIdx_, n_))>(t_); \
    }

#define COMMS_FIELD_ACC_FUNC_1(T_, t_, n_) COMMS_FIELD_ACC_FUNC(T_, t_, n_)
#define COMMS_FIELD_ACC_FUNC_2(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_1(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_3(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_2(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_4(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_3(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_5(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_4(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_6(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_5(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_7(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_6(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_8(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_7(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_9(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_8(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_10(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_9(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_11(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_10(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_12(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_11(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_13(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_12(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_14(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_13(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_15(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_14(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_16(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_15(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_17(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_16(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_18(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_17(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_19(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_18(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_20(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_19(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_21(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_20(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_22(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_21(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_23(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_22(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_24(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_23(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_25(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_24(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_26(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_25(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_27(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_26(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_28(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_27(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_29(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_28(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_30(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_29(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_31(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_30(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_32(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_31(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_33(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_32(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_34(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_33(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_35(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_34(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_36(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_35(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_37(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_36(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_38(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_37(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_39(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_38(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_40(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_39(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_41(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_40(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_42(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_41(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_43(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_42(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_44(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_43(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_45(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_44(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_46(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_45(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_47(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_46(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_48(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_47(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_49(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_48(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_50(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_49(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_51(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_49(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_52(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_51(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_53(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_52(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_54(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_53(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_55(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_54(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_56(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_55(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_57(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_56(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_58(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_57(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_59(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_58(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_60(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_59(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_61(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_60(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_62(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_61(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_63(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_62(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_64(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_63(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_65(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_64(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_66(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_65(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_67(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_66(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_68(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_67(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_69(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_68(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_70(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_69(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_71(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_70(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_72(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_71(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_73(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_72(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_74(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_73(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_75(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_74(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_76(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_75(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_77(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_76(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_78(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_77(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_79(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_78(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_80(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_79(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_81(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_80(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_82(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_81(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_83(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_82(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_84(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_83(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_85(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_84(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_86(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_85(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_87(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_86(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_88(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_87(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_89(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_88(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_90(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_89(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_91(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_90(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_92(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_91(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_93(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_92(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_94(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_93(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_95(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_94(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_96(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_95(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_97(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_96(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_98(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_97(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_99(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_98(T_, t_, __VA_ARGS__))
#define COMMS_FIELD_ACC_FUNC_100(T_, t_, n_, ...) \
    COMMS_FIELD_ACC_FUNC(T_, t_, n_) \
    COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_99(T_, t_, __VA_ARGS__))

#define COMMS_CHOOSE_FIELD_ACC_FUNC_(N, T_, t_, ...) COMMS_EXPAND(COMMS_FIELD_ACC_FUNC_ ## N(T_, t_, __VA_ARGS__))
#define COMMS_CHOOSE_FIELD_ACC_FUNC(N, T_, t_, ...) COMMS_EXPAND(COMMS_CHOOSE_FIELD_ACC_FUNC_(N, T_, t_, __VA_ARGS__))
#define COMMS_DO_FIELD_ACC_FUNC(T_, t_, ...) \
    COMMS_EXPAND(COMMS_CHOOSE_FIELD_ACC_FUNC(COMMS_NUM_ARGS(__VA_ARGS__), T_, t_, __VA_ARGS__))

#define COMMS_DEFINE_FIELD_ENUM(...) COMMS_EXPAND(COMMS_DEFINE_ENUM(FieldIdx, __VA_ARGS__));

// ----------------------------------------------

#define COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    using COMMS_CONCATENATE(P_, n_) = typename std::tuple_element<COMMS_CONCATENATE(pref_, n_), T_>::type;

#define COMMS_FIELD_TYPEDEF_1(T_, P_, pref_, n_) COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_)
#define COMMS_FIELD_TYPEDEF_2(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_1(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_3(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_2(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_4(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_3(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_5(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_4(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_6(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_5(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_7(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_6(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_8(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_7(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_9(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_8(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_10(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_9(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_11(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_10(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_12(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_11(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_13(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_12(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_14(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_13(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_15(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_14(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_16(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_15(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_17(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_16(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_18(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_17(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_19(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_18(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_20(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_19(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_21(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_20(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_22(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_21(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_23(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_22(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_24(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_23(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_25(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_24(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_26(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_25(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_27(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_26(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_28(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_27(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_29(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_28(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_30(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_29(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_31(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_30(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_32(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_31(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_33(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_32(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_34(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_33(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_35(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_34(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_36(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_35(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_37(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_36(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_38(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_37(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_39(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_38(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_40(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_39(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_41(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_40(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_42(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_41(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_43(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_42(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_44(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_43(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_45(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_44(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_46(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_45(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_47(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_46(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_48(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_47(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_49(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_48(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_50(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_49(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_51(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_50(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_52(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_51(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_53(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_52(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_54(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_53(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_55(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_54(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_56(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_55(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_57(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_56(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_58(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_57(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_59(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_58(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_60(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_59(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_61(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_60(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_62(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_61(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_63(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_62(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_64(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_63(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_65(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_64(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_66(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_65(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_67(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_66(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_68(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_67(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_69(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_68(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_70(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_69(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_71(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_70(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_72(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_71(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_73(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_72(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_74(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_73(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_75(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_74(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_76(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_75(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_77(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_76(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_78(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_77(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_79(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_78(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_80(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_79(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_81(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_80(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_82(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_81(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_83(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_82(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_84(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_83(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_85(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_84(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_86(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_85(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_87(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_86(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_88(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_87(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_89(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_88(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_90(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_89(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_91(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_90(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_92(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_91(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_93(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_92(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_94(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_93(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_95(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_94(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_96(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_95(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_97(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_96(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_98(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_97(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_99(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_98(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_100(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_99(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_101(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_100(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_102(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_101(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_103(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_102(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_104(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_103(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_105(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_104(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_106(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_105(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_107(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_106(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_108(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_107(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_109(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_108(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_110(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_109(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_111(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_110(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_112(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_111(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_113(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_112(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_114(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_113(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_115(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_114(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_116(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_115(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_117(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_116(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_118(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_117(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_119(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_118(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_120(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_119(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_121(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_120(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_122(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_121(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_123(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_122(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_124(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_123(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_125(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_124(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_126(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_125(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_127(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_126(T_, P_, pref_, __VA_ARGS__))
#define COMMS_FIELD_TYPEDEF_128(T_, P_, pref_, n_, ...) \
    COMMS_FIELD_TYPEDEF(T_, P_, pref_, n_) \
    COMMS_EXPAND(COMMS_FIELD_TYPEDEF_127(T_, P_, pref_, __VA_ARGS__))

#define COMMS_CHOOSE_FIELD_TYPEDEF_(N, T_, P_, pref_, ...) COMMS_EXPAND(COMMS_FIELD_TYPEDEF_ ## N(T_, P_, pref_, __VA_ARGS__))
#define COMMS_CHOOSE_FIELD_TYPEDEF(N, T_, P_, pref_, ...) COMMS_EXPAND(COMMS_CHOOSE_FIELD_TYPEDEF_(N, T_, P_, pref_, __VA_ARGS__))
#define COMMS_DO_FIELD_TYPEDEF(T_, P_, pref_, ...) \
    COMMS_EXPAND(COMMS_CHOOSE_FIELD_TYPEDEF(COMMS_NUM_ARGS(__VA_ARGS__), T_, P_, pref_, __VA_ARGS__))

