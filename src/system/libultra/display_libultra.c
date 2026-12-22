#include "system/display.h"

#include "rsp_scheduler_libultra.h"

#include <ultra64.h>

static u8 displayGetTargetMode(int interlaced) {
#if HIGH_RES
    switch (osTvType) {
        case OS_TV_PAL:
            return interlaced ? OS_VI_PAL_HPF1 : OS_VI_PAL_HPN1;
        case OS_TV_MPAL:
            return interlaced ? OS_VI_MPAL_HPF1 : OS_VI_MPAL_HPN1;
        case OS_TV_NTSC:
        default:
            return interlaced ? OS_VI_NTSC_HPF1 : OS_VI_NTSC_HPN1;
    }
#else
    switch (osTvType) {
        case OS_TV_PAL:
            return interlaced ? OS_VI_PAL_LPF1 : OS_VI_PAL_LPN1;
        case OS_TV_MPAL:
            return interlaced ? OS_VI_MPAL_LPF1 : OS_VI_MPAL_LPN1;
        case OS_TV_NTSC:
        default:
            return interlaced ? OS_VI_NTSC_LPF1 : OS_VI_NTSC_LPN1;
    }
#endif
}

// static void displaySetFeatures() {
//     osViSetSpecialFeatures(
//         OS_VI_GAMMA_OFF         |
//         OS_VI_GAMMA_DITHER_OFF  |
//         OS_VI_DIVOT_OFF         |
//         OS_VI_DITHER_FILTER_OFF
//     );
// }

void displayInit(int interlaced) {
    rspSchedulerInit(displayGetTargetMode(interlaced));
    displaySetMode(interlaced, 0);
    // displaySetFeatures();
    osViBlack(1);
}

extern int gDitherEnabled;

void displaySetMode(int interlaced, int filterMode) {
    OSViMode* mode = &osViModeTable[displayGetTargetMode(interlaced)];

    // HACK

    mode->comRegs.ctrl &=
        ~VI_CTRL_GAMMA_ON &
        ~VI_CTRL_GAMMA_DITHER_ON &
        ~VI_CTRL_DIVOT_ON &
        ~VI_CTRL_DITHER_FILTER_ON &
        ~VI_CTRL_ANTIALIAS_MASK;

    switch (filterMode) {
        case 0:
            // No dither, no filters
            gDitherEnabled = 0;
            mode->comRegs.ctrl |=  VI_CTRL_ANTIALIAS_MODE_2;
            break;
        case 1:
            // Dither, no filters
            gDitherEnabled = 1;
            mode->comRegs.ctrl |=  VI_CTRL_ANTIALIAS_MODE_2;
            break;
        case 2:
            // Dither, dither filter, no antialiasing
            gDitherEnabled = 1;
            mode->comRegs.ctrl |= VI_CTRL_DITHER_FILTER_ON | VI_CTRL_ANTIALIAS_MODE_3;
            break;
        case 3:
            // Dither, dither filter, antialiasing
            gDitherEnabled = 1;
            mode->comRegs.ctrl |= VI_CTRL_DITHER_FILTER_ON;
            break;
    }

    osViSetMode(mode);
    // displaySetFeatures();
}

void displayClearScreen() {
    osViBlack(1);
}

int displayGetFPS() {
    return (osTvType == OS_TV_PAL) ? 50 : 60;
}

uint16_t* displayGetCurrentFramebuffer() {
    return osViGetCurrentFramebuffer();
}
