//
// Copyright 2014 - 2026 (C). Alex Robenko. All rights reserved.
//
// This Source Code Form is subject to the terms of the Mozilla Public
// License, v. 2.0. If a copy of the MPL was not distributed with this
// file, You can obtain one at http://mozilla.org/MPL/2.0/.

#pragma once

#include "comms/comms.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <iterator>
#include <memory>
#include <tuple>
#include <type_traits>
#include <vector>

static_assert(0U < comms::version(), "Invalid version definition");
static_assert(0U < COMMS_MAKE_VERSION(0, 29, 0), "Invalid version definition");

#if COMMS_HAS_CPP20_SPAN
template <typename T, std::size_t TExt>
bool operator==(const std::span<T, TExt>& val1, const std::span<T, TExt>& val2)
{
    if (val1.size() != val2.size()) {
        return false;
    }

    for (auto idx = 0U; idx < val1.size(); ++idx) {
        if (!(val1[idx] == val2[idx])) {
            return false;
        }
    }

    return true;
}
#endif

enum MessageType {
    MessageType1,
    MessageType2,
    UnusedValue1,
    UnusedValue2,
    UnusedValue3,
    MessageType3,
    MessageType4,
    MessageType5,
    MessageType6,
    MessageType7,
    MessageType8,
    MessageType9,
    MessageType10,
    MessageType11,

    MessageType90 = 90
};

template <typename TTraits>
using TestMessageBase = comms::Message<TTraits>;

template <typename TField>
using FieldsMessage1 =
    std::tuple<
        comms::field::IntValue<TField, std::uint16_t>
    >;

template <typename TMessage, typename... TExtraOpts>
class Message1 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType1>,
            comms::option::def::FieldsImpl<FieldsMessage1<typename TMessage::Field> >,
            comms::option::def::MsgType<Message1<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType1>,
            comms::option::def::FieldsImpl<FieldsMessage1<typename TMessage::Field> >,
            comms::option::def::MsgType<Message1<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:
    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields mustn't be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1);
    COMMS_MSG_FIELD_ALIAS(f1, value1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 2U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 2U, "Wrong serialisation length");

    Message1() = default;

    ~Message1() noexcept
    {
        if (m_destructorCounter != nullptr) {
            ++(*m_destructorCounter);
        }
    }

    static const char* doName()
    {
        return "Message1";
    }

    void setDestructorCounter(unsigned& val)
    {
        m_destructorCounter = &val;
    }

private:
    unsigned* m_destructorCounter = nullptr;
};

template <typename TMessage, typename... TExtraOpts>
class Message2 : public
    comms::MessageBase<
        TMessage,
        TExtraOpts...,
        comms::option::def::StaticNumIdImpl<MessageType2>,
        comms::option::def::ZeroFieldsImpl,
        comms::option::def::MsgType<Message2<TMessage, TExtraOpts...> >,
        comms::option::def::HasName
    >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType2>,
            comms::option::def::ZeroFieldsImpl,
            comms::option::def::MsgType<Message2<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;

public:
    virtual ~Message2() noexcept = default;

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 0U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 0U, "Wrong serialisation length");

    static const char* doName()
    {
        return "Message2";
    }
};

template <typename TField>
using Message3Fields =
    std::tuple<
        comms::field::IntValue<TField, std::uint32_t>,
        comms::field::IntValue<
            TField,
            std::int16_t,
            comms::option::def::FixedLength<1>,
            comms::option::def::ValidNumValueRange<-120, 120>,
            comms::option::def::DefaultNumValue<127> >, // invalid upon creation
        comms::field::BitmaskValue<TField, comms::option::def::FixedLength<2> >,
        comms::field::BitmaskValue<TField, comms::option::def::FixedLength<3> >
    >;

template <typename TMessage, typename... TExtraOpts>
class Message3 : public
    comms::MessageBase<
        TMessage,
        TExtraOpts...,
        comms::option::def::StaticNumIdImpl<MessageType3>,
        comms::option::def::FieldsImpl<Message3Fields<typename TMessage::Field> >,
        comms::option::def::MsgType<Message3<TMessage, TExtraOpts...> >,
        comms::option::def::HasName
    >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType3>,
            comms::option::def::FieldsImpl<Message3Fields<typename TMessage::Field> >,
            comms::option::def::MsgType<Message3<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:
    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields mustn't be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1, value2, value3, value4);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static const std::size_t MsgMinLen_0_1 = Base::template doMinLengthUntil<FieldIdx_value2>();
    static const std::size_t MsgMaxLen_0_1 = Base::template doMaxLengthUntil<FieldIdx_value2>();
    static const std::size_t MsgMinLen_0_2 = Base::template doMinLengthUntil<FieldIdx_value3>();
    static const std::size_t MsgMaxLen_0_2 = Base::template doMaxLengthUntil<FieldIdx_value3>();
    static const std::size_t MsgMinLen_1_4 = Base::template doMinLengthFrom<FieldIdx_value2>();
    static const std::size_t MsgMaxLen_1_4 = Base::template doMaxLengthFrom<FieldIdx_value2>();
    static const std::size_t MsgMinLen_1_3 = Base::template doMinLengthFromUntil<FieldIdx_value2, FieldIdx_value4>();
    static const std::size_t MsgMaxLen_1_3 = Base::template doMaxLengthFromUntil<FieldIdx_value2, FieldIdx_value4>();

    static_assert(MsgMinLen == 10U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 10U, "Wrong serialisation length");
    static_assert(MsgMinLen_0_1 == 4U, "Wrong serialisation length");
    static_assert(MsgMaxLen_0_1 == 4U, "Wrong serialisation length");
    static_assert(MsgMinLen_0_2 == 5U, "Wrong serialisation length");
    static_assert(MsgMaxLen_0_2 == 5U, "Wrong serialisation length");
    static_assert(MsgMinLen_1_4 == 6U, "Wrong serialisation length");
    static_assert(MsgMaxLen_1_4 == 6U, "Wrong serialisation length");
    static_assert(MsgMinLen_1_3 == 3U, "Wrong serialisation length");
    static_assert(MsgMaxLen_1_3 == 3U, "Wrong serialisation length");

    Message3() = default;

    virtual ~Message3() noexcept = default;

    static const char* doName()
    {
        return "Message3";
    }
};

template <typename TField>
using Message4Fields =
    std::tuple<
        comms::field::BitmaskValue<
            TField,
            comms::option::def::FixedLength<1> >,
        comms::field::Optional<
            comms::field::IntValue<
                TField,
                std::uint16_t
            >
        >
    >;

template <typename TMessage, typename... TExtraOpts>
class Message4 : public
    comms::MessageBase<
        TMessage,
        TExtraOpts...,
        comms::option::def::StaticNumIdImpl<MessageType4>,
        comms::option::def::FieldsImpl<Message4Fields<typename TMessage::Field> >,
        comms::option::def::MsgType<Message4<TMessage, TExtraOpts...> >,
        comms::option::def::HasCustomRefresh,
        comms::option::def::HasName
    >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType4>,
            comms::option::def::FieldsImpl<Message4Fields<typename TMessage::Field> >,
            comms::option::def::MsgType<Message4<TMessage, TExtraOpts...> >,
            comms::option::def::HasCustomRefresh,
            comms::option::def::HasName
        >;
public:
    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields mustn't be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1, value2);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static const std::size_t MsgMinLen_1_2 = Base::template doMinLengthFrom<FieldIdx_value2>();
    static const std::size_t MsgMaxLen_1_2 = Base::template doMaxLengthFrom<FieldIdx_value2>();

    static_assert(MsgMinLen == 1U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 3U, "Wrong serialisation length");
    static_assert(MsgMinLen_1_2 == 0U, "Wrong serialisation length");
    static_assert(MsgMaxLen_1_2 == 2U, "Wrong serialisation length");

    Message4()
    {
        auto& optField = field_value2();
        optField.setMissing();
    }

    virtual ~Message4() noexcept = default;

    template <typename TIter>
    comms::ErrorStatus doRead(TIter& iter, std::size_t len)
    {
        auto es = Base::template doReadUntilAndUpdateLen<FieldIdx_value2>(iter, len);
        if (es != comms::ErrorStatus::Success) {
            return es;
        }

        auto expectedNextFieldMode = comms::field::OptionalMode::Missing;
        if ((field_value1().value() & 0x1) != 0) {
            expectedNextFieldMode = comms::field::OptionalMode::Exists;
        }

        field_value2().setMode(expectedNextFieldMode);
        return Base::template doReadFrom<FieldIdx_value2>(iter, len);
    }

    bool doRefresh()
    {
        auto& mask = field_value1();
        auto expectedNextFieldMode = comms::field::OptionalMode::Missing;
        if ((mask.value() & 0x1) != 0) {
            expectedNextFieldMode = comms::field::OptionalMode::Exists;
        }

        auto& optField = field_value2();
        if (optField.getMode() == expectedNextFieldMode) {
            return false;
        }

        optField.setMode(expectedNextFieldMode);
        return true;
    }

    static const char* doName()
    {
        return "Message4";
    }
};

template <typename TField>
using FieldsMessage5 =
    std::tuple<
        comms::field::IntValue<TField, std::uint16_t>,
        comms::field::IntValue<TField, std::int8_t>
    >;

template <typename TMessage, typename... TExtraOpts>
class Message5 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType5>,
            comms::option::def::FieldsImpl<FieldsMessage5<comms::Field<comms::option::def::BigEndian> > >,
            comms::option::def::MsgType<Message5<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType5>,
            comms::option::def::FieldsImpl<FieldsMessage5<comms::Field<comms::option::def::BigEndian> > >,
            comms::option::def::MsgType<Message5<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:
    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields mustn't be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1, value2);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 3U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 3U, "Wrong serialisation length");

    Message5() = default;

    virtual ~Message5() noexcept = default;

    static const char* doName()
    {
        return "Message5";
    }
};

template <typename TField>
struct Message6Fields
{
    class field : public
        comms::field::Bundle<
            TField,
            std::tuple<
                comms::field::BitmaskValue<TField, comms::option::def::FixedLength<1> >,
                comms::field::Optional<
                    comms::field::IntValue<TField, std::uint16_t>,
                    comms::option::def::MissingByDefault
                >
            >,
            comms::option::def::HasCustomRead,
            comms::option::def::HasCustomRefresh
        >
    {
        using Base =
            comms::field::Bundle<
                TField,
                std::tuple<
                    comms::field::BitmaskValue<TField, comms::option::def::FixedLength<1> >,
                    comms::field::Optional<
                        comms::field::IntValue<TField, std::uint16_t>,
                        comms::option::def::MissingByDefault
                    >
                >,
                comms::option::def::HasCustomRead,
                comms::option::def::HasCustomRefresh
            >;

    public:
        COMMS_FIELD_MEMBERS_NAMES(mask, val);

        template <typename TIter>
        comms::ErrorStatus read(TIter& iter, std::size_t len)
        {
            auto es = field_mask().read(iter, len);
            if (es != comms::ErrorStatus::Success) {
                return es;
            }

            comms::field::OptionalMode mode = comms::field::OptionalMode::Missing;
            if ((field_mask().value() & 0x1) != 0) {
                mode = comms::field::OptionalMode::Exists;
            }

            field_val().setMode(mode);
            return field_val().read(iter, len - field_mask().length());
        }

        bool refresh()
        {
            comms::field::OptionalMode mode = comms::field::OptionalMode::Missing;
            if ((field_mask().value() & 0x1) != 0) {
                mode = comms::field::OptionalMode::Exists;
            }

            if (mode == field_val().getMode()) {
                return false;
            }

            field_val().setMode(mode);
            return true;
        }
    };

    using All = std::tuple<
        field
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message6 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType6>,
            comms::option::def::FieldsImpl<typename Message6Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message6<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType6>,
            comms::option::def::FieldsImpl<typename Message6Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message6<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:
    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields mustn't be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1);
    COMMS_MSG_FIELD_ALIAS(mask, value1, mask);
    COMMS_MSG_FIELD_ALIAS(val, value1, val);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 1U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 3U, "Wrong serialisation length");

    Message6() = default;

    ~Message6() noexcept = default;

    static const char* doName()
    {
        return "Message6";
    }

};

template <typename TField>
struct Message7Fields
{
    using field1 =
            comms::field::IntValue<TField, std::uint16_t>;

    using field2 =
        comms::field::Optional<
            comms::field::IntValue<TField, std::uint16_t>,
            comms::option::def::ExistsByDefault,
            comms::option::def::ExistsBetweenVersions<5, 10>
        >;

    static_assert(field2::isVersionDependent(), "field2 must be version dependent");

    using All = std::tuple<
        field1,
        field2
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message7 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType7>,
            comms::option::def::FieldsImpl<typename Message7Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message7<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType7>,
            comms::option::def::FieldsImpl<typename Message7Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message7<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(AreFieldsVersionDependent, "Fields must be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1, value2);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 2U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 4U, "Wrong serialisation length");

    Message7() = default;

    ~Message7() noexcept = default;

    static const char* doName()
    {
        return "Message7";
    }
};

template <typename TField>
struct Message8Fields
{
    enum class Field1Val : std::uint16_t
    {
        V1 = 0,
        V2 = 128
    };

    using field1 =
            comms::field::EnumValue<
                TField,
                Field1Val,
                comms::option::def::VarLength<1, 2>
            >;

    using All = std::tuple<
        field1
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message8 : public
        comms::MessageBase<
            TMessage,
            comms::option::def::StaticNumIdImpl<MessageType8>,
            comms::option::def::FieldsImpl<typename Message8Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message8<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType8>,
            comms::option::def::FieldsImpl<typename Message8Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message8<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(value1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 1U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 2U, "Wrong serialisation length");

    Message8() = default;

    ~Message8() noexcept = default;

    static const char* doName()
    {
        return "Message8";
    }
};

template <typename TField>
struct Message9Fields
{
    class field1 : public
        comms::field::Bundle<
            TField,
            std::tuple<
                comms::field::IntValue<TField, std::uint8_t>,
                comms::field::String<TField>
            >,
            comms::option::def::RemLengthMemberField<0>
        >
    {
        using Base =
            comms::field::Bundle<
                TField,
                std::tuple<
                    comms::field::IntValue<TField, std::uint8_t>,
                    comms::field::String<TField>
                >,
                comms::option::def::RemLengthMemberField<0>
            >;
    public:
        COMMS_FIELD_MEMBERS_NAMES(len, str);
    };

    using All = std::tuple<
        field1
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message9 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType9>,
            comms::option::def::FieldsImpl<typename Message9Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message9<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType9>,
            comms::option::def::FieldsImpl<typename Message9Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message9<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(f1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static_assert(MsgMinLen == 1U, "Wrong serialisation length");

    Message9() = default;

    ~Message9() noexcept = default;

    static const char* doName()
    {
        return "Message9";
    }
};

template <typename TField>
struct Message10Fields
{
    using field1 =
        comms::field::IntValue<
            TField,
            std::uint16_t,
            comms::option::def::ValidNumValueRange<0, 10>
        >;

    using field2 =
        comms::field::IntValue<
            TField,
            std::uint16_t,
            comms::option::def::ValidNumValueRange<10, 20>,
            comms::option::def::DefaultNumValue<10>
        >;

    using All = std::tuple<
        field1,
        field2
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message10 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType10>,
            comms::option::def::FieldsImpl<typename Message10Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message10<TMessage, TExtraOpts...> >,
            comms::option::def::HasName,
            comms::option::def::FailOnInvalid<>
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType10>,
            comms::option::def::FieldsImpl<typename Message10Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message10<TMessage, TExtraOpts...> >,
            comms::option::def::HasName,
            comms::option::def::FailOnInvalid<>
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(f1, f2);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static_assert(MsgMinLen == 4U, "Wrong serialisation length");

    Message10() = default;

    ~Message10() noexcept = default;

    bool doValid() const
    {
        if (!Base::doValid()) {
            return false;
        }

        return (field_f1().value() != field_f2().value());
    }

    static const char* doName()
    {
        return "Message10";
    }
};

template <typename TField>
struct Message11Fields
{
    using field1 = comms::field::String<TField>;

    using All = std::tuple<
        field1
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message11 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType11>,
            comms::option::def::FieldsImpl<typename Message11Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message11<TMessage, TExtraOpts...> >,
            comms::option::def::HasName,
            comms::option::def::FailOnInvalid<>
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType11>,
            comms::option::def::FieldsImpl<typename Message11Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message11<TMessage, TExtraOpts...> >,
            comms::option::def::HasName,
            comms::option::def::FailOnInvalid<>
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(f1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static_assert(MsgMinLen == 0U, "Wrong serialisation length");

    Message11() = default;

    ~Message11() noexcept = default;

    static const char* doName()
    {
        return "Message11";
    }
};

template <typename TField>
struct Message90_1Fields
{
    using typeField =
            comms::field::IntValue<
                TField,
                std::uint8_t,
                comms::option::def::ValidNumValue<0>,
                comms::option::def::FailOnInvalid<>
            >;

    using field1 = comms::field::IntValue<TField, std::uint32_t>;

    using All = std::tuple<
        typeField,
        field1
    >;

};

template <typename TMessage, typename... TExtraOpts>
class Message90_1 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType90>,
            comms::option::def::FieldsImpl<typename Message90_1Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message90_1<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType90>,
            comms::option::def::FieldsImpl<typename Message90_1Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message90_1<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(type, value1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 5U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 5U, "Wrong serialisation length");

    Message90_1() = default;

    ~Message90_1() noexcept = default;

    static const char* doName()
    {
        return "Message90 (1)";
    }
};

template <typename TField>
struct Message90_2Fields
{
    using typeField =
            comms::field::IntValue<
                TField,
                std::uint8_t,
                comms::option::def::DefaultNumValue<1>,
                comms::option::def::ValidNumValue<1>,
                comms::option::def::FailOnInvalid<>
            >;

    using field1 = comms::field::IntValue<TField, std::uint8_t>;

    using All = std::tuple<
        typeField,
        field1
    >;
};

template <typename TMessage, typename... TExtraOpts>
class Message90_2 : public
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType90>,
            comms::option::def::FieldsImpl<typename Message90_2Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message90_2<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >
{
    using Base =
        comms::MessageBase<
            TMessage,
            TExtraOpts...,
            comms::option::def::StaticNumIdImpl<MessageType90>,
            comms::option::def::FieldsImpl<typename Message90_2Fields<typename TMessage::Field>::All>,
            comms::option::def::MsgType<Message90_2<TMessage, TExtraOpts...> >,
            comms::option::def::HasName
        >;
public:

    static const bool AreFieldsVersionDependent = Base::areFieldsVersionDependent();
    static_assert(!AreFieldsVersionDependent, "Fields not must be version dependent");

    COMMS_MSG_FIELDS_NAMES(type, value1);

    static const std::size_t MsgMinLen = Base::doMinLength();
    static const std::size_t MsgMaxLen = Base::doMaxLength();
    static_assert(MsgMinLen == 2U, "Wrong serialisation length");
    static_assert(MsgMaxLen == 2U, "Wrong serialisation length");

    Message90_2() = default;

    ~Message90_2() noexcept = default;

    static const char* doName()
    {
        return "Message90 (2)";
    }
};

template <typename TMessage>
using AllTestMessages =
    std::tuple<
        Message1<TMessage>,
        Message2<TMessage>,
        Message3<TMessage>,
        Message4<TMessage>,
        Message5<TMessage>,
        Message6<TMessage>,
        Message7<TMessage>,
        Message8<TMessage>,
        Message9<TMessage>,
        Message10<TMessage>,
        Message11<TMessage>,
        Message90_1<TMessage>,
        Message90_2<TMessage>
    >;

template <typename TMessage>
using Messages_1to3 =
    std::tuple<
        Message1<TMessage>,
        Message2<TMessage>,
        Message3<TMessage>,
        Message4<TMessage>
    >;

template <typename TMessage>
using Messages_1to5 =
    std::tuple<
        Message1<TMessage>,
        Message2<TMessage>,
        Message3<TMessage>,
        Message4<TMessage>,
        Message5<TMessage>
    >;

template <typename TMsgBase>
class CountHandler
{
public:

    template <typename TMsg>
    void handle(TMsg&)
    {
        ++m_custom;
    }

    void handle(TMsgBase&)
    {
        ++m_base;
    }

    void clear()
    {
        m_custom = 0U;
        m_base = 0U;
    }

    unsigned getCustomCount() const
    {
        return m_custom;
    }

    unsigned getBaseCount() const
    {
        return m_base;
    }

private:
    unsigned m_custom = 0U;
    unsigned m_base = 0U;
};

namespace details
{

struct HasLengthTag {};
struct NoLengthTag {};

template <typename TFrame, typename TMsg>
void verifyFrameLengthIfPossible(TFrame& frame, const TMsg& msg, std::size_t expLength, HasLengthTag)
{
    TS_ASSERT_EQUALS(expLength, frame.length(msg));
}

template <typename TFrame, typename TMsg>
void verifyFrameLengthIfPossible(TFrame& frame, const TMsg& msg, std::size_t expLength, NoLengthTag)
{
    static_cast<void>(frame);
    static_cast<void>(msg);
    static_cast<void>(expLength);
    // nothing to do
}

}

template <typename TFrame, typename TMsg>
void verifyFrameLengthIfPossible(TFrame& frame, const TMsg& msg, std::size_t expLength)
{
    using MsgType = typename std::decay<decltype(msg)>::type;
    using Tag =
        typename comms::util::Conditional<
            MsgType::hasLength()
        >::template Type<
            details::HasLengthTag,
            details::NoLengthTag
        >;

    return details::verifyFrameLengthIfPossible(frame, msg, expLength, Tag());
}

template <typename TFrame>
typename TFrame::MsgPtr commonReadWriteMsgTest(
    TFrame& frame,
    const char* const buf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    using MsgPtr = typename TFrame::MsgPtr;

    MsgPtr msg;
    auto readIter = comms::readIteratorFor(msg, buf);
    auto es = frame.read(msg, readIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return msg;
    }

    TS_ASSERT(msg);

    auto actualBufSize = static_cast<std::size_t>(std::distance(buf, readIter));
    verifyFrameLengthIfPossible(frame, *msg, actualBufSize);
    std::unique_ptr<char []> outCheckBuf(new char[actualBufSize]);
    auto writeIter = comms::writeIteratorFor(msg, &outCheckBuf[0]);
    es = frame.write(*msg, writeIter, actualBufSize);
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    bool buffersEqual = std::equal(buf, buf + actualBufSize, static_cast<const char*>(&outCheckBuf[0]));
    if (!buffersEqual) {
        std::cout << "Orig buffer: " << std::hex;
        std::copy_n(buf, actualBufSize, std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << "\nWritten buffer: ";
        std::copy_n(static_cast<const char*>(&outCheckBuf[0]), actualBufSize, std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << std::dec << std::endl;
    }
    TS_ASSERT(buffersEqual);
    return msg;
}

template <typename TFrame>
typename TFrame::MsgPtr commonReadWriteMsgTest(
    TFrame& frame,
    typename TFrame::AllFields& fields,
    const char* const buf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    using MsgPtr = typename TFrame::MsgPtr;

    MsgPtr msg;
    auto readIter = comms::readIteratorFor(msg, buf);
    auto es = frame.readFieldsCached(fields, msg, readIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return msg;
    }

    TS_ASSERT(msg);

    auto actualBufSize = static_cast<std::size_t>(std::distance(buf, readIter));
    TS_ASSERT_EQUALS(actualBufSize, frame.length(*msg));
    std::unique_ptr<char []> outCheckBuf(new char[actualBufSize]);
    auto writeIter = comms::writeIteratorFor(msg, &outCheckBuf[0]);
    typename TFrame::AllFields writtenFields;
    es = frame.writeFieldsCached(writtenFields, *msg, writeIter, actualBufSize);
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT(std::equal(buf, buf + actualBufSize, static_cast<const char*>(&outCheckBuf[0])));
    TS_ASSERT_EQUALS(fields, writtenFields);
    return msg;
}

template <typename TFrame>
typename TFrame::MsgPtr vectorBackInsertReadWriteMsgTest(
    TFrame& frame,
    const char* const buf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    using MsgPtr = typename TFrame::MsgPtr;

    MsgPtr msg;
    auto readIter = comms::readIteratorFor(msg, buf);
    auto es = frame.read(msg, readIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return msg;
    }

    TS_ASSERT(msg);

    auto actualBufSize = static_cast<std::size_t>(std::distance(buf, readIter));
    TS_ASSERT_EQUALS(actualBufSize, frame.length(*msg));
    std::vector<char> outCheckBuf;
    auto writeIter = comms::writeIteratorFor(*msg, std::back_inserter(outCheckBuf));
    es = frame.write(*msg, writeIter, actualBufSize);
    if (es == comms::ErrorStatus::UpdateRequired) {
        assert(!outCheckBuf.empty());
        auto updateIter = &outCheckBuf[0];
        es = frame.update(*msg, updateIter, actualBufSize);
    }
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT_EQUALS(outCheckBuf.size(), actualBufSize);
    TS_ASSERT_EQUALS(outCheckBuf.size(), frame.length(*msg));
    bool resultAsExpected = std::equal(buf, buf + actualBufSize, outCheckBuf.cbegin());
    if (!resultAsExpected) {
        std::cout << "Original buffer:\n\t" << std::hex;
        std::copy_n(buf, actualBufSize, std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << "\n\nWritten buffer:\n\t";
        std::copy_n(&outCheckBuf[0], actualBufSize, std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << std::dec << std::endl;
    }
    TS_ASSERT(resultAsExpected);
    return msg;
}

template <typename TFrame, typename TMessage>
void commonWriteReadMsgTest(
    TFrame& frame,
    TMessage msg,
    char* buf,
    std::size_t bufSize,
    const char* expectedBuf,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    auto writeIter = comms::writeIteratorFor(msg, buf);
    auto es = frame.write(msg, writeIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return;
    }

    assert(expectedBuf != nullptr);
    auto constBuf = static_cast<const char*>(buf);
    TS_ASSERT(std::equal(constBuf, constBuf + bufSize, &expectedBuf[0]));

    using MsgPtr = typename TFrame::MsgPtr;
    MsgPtr msgPtr;
    auto readIter = comms::readIteratorFor(msgPtr, expectedBuf);
    es = frame.read(msgPtr, readIter, bufSize);
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT(msgPtr);
    TS_ASSERT_EQUALS(msgPtr->getId(), msg.getId());
    auto* castedMsg = dynamic_cast<TMessage*>(msgPtr.get());
    TS_ASSERT(castedMsg != nullptr);
    TS_ASSERT_EQUALS(*castedMsg, msg);
}

template <typename TFrame, typename TMessage>
void vectorBackInsertWriteReadMsgTest(
    TFrame& frame,
    TMessage msg,
    const char* expectedBuf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    std::vector<char> buf;
    auto writeIter = comms::writeIteratorFor(msg, std::back_inserter(buf));
    auto es = frame.write(msg, writeIter, buf.max_size());
    if (expectedEs != comms::ErrorStatus::Success) {
        TS_ASSERT_EQUALS(es, expectedEs);
        return;
    }

    if (es == comms::ErrorStatus::UpdateRequired) {
        auto updateIter = &buf[0];
        es = frame.update(updateIter, buf.size());
        TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    }

    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return;
    }

    assert(expectedBuf != nullptr);
    TS_ASSERT_EQUALS(buf.size(), bufSize);
    bool bufEquals = std::equal(buf.cbegin(), buf.cend(), &expectedBuf[0]);
    if (!bufEquals) {
        std::cout << "ERROR: Buffers are not equal:\nexpected: " << std::hex;
        std::copy_n(&expectedBuf[0], bufSize, std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << "\nwritten: ";
        std::copy(buf.cbegin(), buf.cend(), std::ostream_iterator<unsigned>(std::cout, " "));
        std::cout << std::dec << std::endl;
    }
    TS_ASSERT(bufEquals);

    using MsgPtr = typename TFrame::MsgPtr;
    MsgPtr msgPtr;
    const char* readIter = comms::readIteratorFor(msgPtr, &buf[0]);
    es = frame.read(msgPtr, readIter, buf.size());
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT(msgPtr);
    TS_ASSERT_EQUALS(msgPtr->getId(), msg.getId());
    auto* castedMsg = dynamic_cast<TMessage*>(msgPtr.get());
    TS_ASSERT(castedMsg != nullptr);
    TS_ASSERT_EQUALS(*castedMsg, msg);
}

template <typename TFrame, typename TMsg>
void commonReadWriteMsgDirectTest(
    TFrame& frame,
    TMsg& msg,
    const char* const buf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    auto readIter = comms::readIteratorFor(msg, buf);
    auto es = frame.read(msg, readIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return;
    }

    auto actualBufSize = static_cast<std::size_t>(std::distance(buf, readIter));
    TS_ASSERT_EQUALS(actualBufSize, frame.length(msg));
    std::unique_ptr<char []> outCheckBuf(new char[actualBufSize]);
    auto writeIter = comms::writeIteratorFor(msg, &outCheckBuf[0]);
    es = frame.write(msg, writeIter, actualBufSize);
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT(std::equal(buf, buf + actualBufSize, static_cast<const char*>(&outCheckBuf[0])));
}

template <typename TFrame, typename TMsg>
void commonReadWriteMsgDirectTest(
    TFrame& frame,
    typename TFrame::AllFields& fields,
    TMsg& msg,
    const char* const buf,
    std::size_t bufSize,
    comms::ErrorStatus expectedEs = comms::ErrorStatus::Success)
{
    auto readIter = comms::readIteratorFor(msg, buf);
    auto es = frame.readFieldsCached(fields, msg, readIter, bufSize);
    TS_ASSERT_EQUALS(es, expectedEs);
    if (es != comms::ErrorStatus::Success) {
        return;
    }

    auto actualBufSize = static_cast<std::size_t>(std::distance(buf, readIter));
    TS_ASSERT_EQUALS(actualBufSize, frame.length(msg));
    std::unique_ptr<char []> outCheckBuf(new char[actualBufSize]);
    typename TFrame::AllFields writtenFields;
    auto writeIter = comms::writeIteratorFor(msg, &outCheckBuf[0]);
    es = frame.writeFieldsCached(writtenFields, msg, writeIter, actualBufSize);
    TS_ASSERT_EQUALS(es, comms::ErrorStatus::Success);
    TS_ASSERT_EQUALS(fields, writtenFields);
    TS_ASSERT(std::equal(buf, buf + actualBufSize, static_cast<const char*>(&outCheckBuf[0])));
}
