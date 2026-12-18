#pragma once
#include <cstdint>

namespace ui
{
    class UICharaTex
    {
    public:
        class EType
        {
            public:
                enum EType_ : int32_t {
                    Invalid = -1,
                    ICON_SMALL = 1,
                    MAP = 2
                };

                EType_ mValue;
                
                const char* text_(int);

                EType() : mValue(EType_::Invalid) {}
                EType(EType_ type) : mValue(type) {}
                EType(int32_t type) : mValue(static_cast<EType_>(type)) {}

                constexpr operator EType_() const { return mValue; }

                ~EType() {}
        };
    };
}