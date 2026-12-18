#pragma once

#include <math/seadVector.hpp>

#include "gear/UI/Page/UIPage.hpp"
#include "gear/UI/Flow/UIFlow_Open.hpp"

#include <mush/Course/ECourseID.hpp>

namespace ui
{
    class Page_CourseBGM : public gear::UIPage
    {
    public:
        uint8_t mPad1D0[0x290]; // 0x1D0
        mush::ECourseID mCurrentPlayingCourseId; // 0x460
        uint8_t mPad464[0xA40]; // 0x464
        uint32_t mPageState; // 0xEA4

        void updateCupUI(bool shouldChangeCup);
        void updateDLCCupUI(bool shouldChangeCup);
        void updateBattleUI();

        void baseCupIdle();
        void dlcCupIdle();
        void battleStateIdle();

        void baseCupDismiss();
        void dlcCupDismiss();
        void battleStageDismiss();
        
        void baseCupEntrance();
        void dlcCupEntrance();
        void battleStageEntrance();
    };
}