#include "global.h"

Gfx* func_801E3EE0(Gfx* gfx, s32 type, s32 index, s32 x, s32 y, s32 arg5) {
    s32 i;
    s32 height;
    s32 blockFlag;
    s32 loopCount;
    UiMessageTexture* msgPtr;

    blockFlag = 1;
    loopCount = 1;

    switch (type) {
        case 0:
            height = 8;
            msgPtr = &D_802263C0[index];
            break;

        case 4:
            height = 10;
            msgPtr = &D_802264F8[index];
            break;

        case 1:
            height = 10;
            height += arg5;
            blockFlag = 0;
            msgPtr = &D_80226568[index];
            if (msgPtr->pixelWidth >= 160) {} // FAKE ?
            break;

        case 2:
            height = 18;
            msgPtr = &D_80226A48[index];
            blockFlag = 0;
            if (msgPtr->pixelWidth >= 228) {
                loopCount = 2;
                height = 9;
            }
            break;

        case 3:
            height = 14;
            height += arg5;
            msgPtr = &D_80226890[index];
            blockFlag = 0;
            if (height == 20) {
                loopCount = 5;
                height = 4;
            } else if (msgPtr->pixelWidth > 290) {
                loopCount = 2;
                height = 7;
            };
    }

    for (i = 0; i < loopCount; i++) {
        if (blockFlag) {
            gDPLoadTextureBlock(gfx++, msgPtr->textureDataPtr, G_IM_FMT_IA, G_IM_SIZ_8b, (u32) msgPtr->pixelWidth,
                                (u32) height, 0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD,
                                G_TX_NOLOD);
        } else {
            gDPLoadTextureTile(gfx++, msgPtr->textureDataPtr + (u32) msgPtr->pixelWidth * (u32) height * i, G_IM_FMT_IA,
                               G_IM_SIZ_8b, (u32) msgPtr->pixelWidth, (u32) height, 0, 0,
                               (u32) (msgPtr->pixelWidth - 1), (u32) (height - 1), 0, G_TX_CLAMP, G_TX_CLAMP,
                               G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        }
        gSPScisTextureRectangle(gfx++, x << 2, (y + height * i) << 2, (x + msgPtr->pixelWidth) << 2,
                                (y + height * i + height) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }

    return gfx;
}
