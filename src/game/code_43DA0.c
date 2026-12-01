#include "global.h"
#include "camera.h"

typedef struct RgbaColors_s {
    s32 red;
    s32 green;
    s32 blue;
    s32 alpha;
} RgbaColors;

typedef struct UnkStruct_8008962C_s {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
} UnkStruct_8008962C; // Might be the same as UnkStruct_801CEFF8

typedef struct UnkStruct_801CB058_s {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ s32 unk2C;
    /* 0x030 */ s32 unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ s32 unk38;
    /* 0x03C */ s32 unk3C;
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ s32 unk4C;
    /* 0x050 */ s32 unk50;
    /* 0x054 */ s32 unk54;
    /* 0x058 */ s32 unk58;
    /* 0x05C */ s32 unk5C;
    /* 0x060 */ s32 unk60;
    /* 0x064 */ char pad64[0x4];
    /* 0x068 */ s32 unk68;
    /* 0x06C */ s32 unk6C;
    /* 0x070 */ s32 unk70;
    /* 0x074 */ char pad74[0x4];
    /* 0x078 */ s32 unk78;
    /* 0x07C */ s32 unk7C;
    /* 0x080 */ char pad80[0x8];
    /* 0x088 */ s32 unk88;
    /* 0x08C */ s32 unk8C;
    /* 0x090 */ s32 unk90;
    /* 0x094 */ s32 unk94;
    /* 0x098 */ s32 unk98;
    /* 0x09C */ s32 unk9C;
    /* 0x0A0 */ s32 unkA0;
    /* 0x0A4 */ char padA4[0x4];
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ s32 unkB8;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ char padC4[0x8];
    /* 0x0CC */ s32 unkCC;
    /* 0x0D0 */ s32 unkD0;
    /* 0x0D4 */ s32 unkD4;
    /* 0x0D8 */ s32 unkD8;
    /* 0x0DC */ s32 unkDC;
    /* 0x0E0 */ s32 unkE0;
    /* 0x0E4 */ s32 unkE4;
    /* 0x0E8 */ s32 unkE8;
    /* 0x0EC */ s32 unkEC;
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ s32 unkF4;
    /* 0x0F8 */ s32 unkF8;
    /* 0x0FC */ f32 unkFC;
    /* 0x100 */ f32 unk100;
    /* 0x104 */ f32 unk104;
    /* 0x108 */ f32 unk108;
    /* 0x10C */ s32 unk10C;
} UnkStruct_801CB058; /* size = 0x110 */

typedef struct UnkStruct_801C41A0_s {
    f32 fwork[0xD0];
} UnkStruct_801C41A0;

extern UnkStruct_8008962C D_801C4278[];
extern UnkStruct_8008962C D_801C4290;
extern UnkStruct_8008962C D_801C42A8;
extern UnkStruct_8008962C D_801C42C0;
extern UnkStruct_8008962C D_801C42D8;
extern UnkStruct_8008962C D_801C42F0;
extern UnkStruct_8008962C D_801C4308;
extern UnkStruct_8008962C D_801C4320;
extern UnkStruct_8008962C D_801C4338;
extern UnkStruct_8008962C D_801C4350;
extern UnkStruct_8008962C D_801C4368;
extern UnkStruct_8008962C D_801C4380;
extern UnkStruct_8008962C D_801C4398;
extern UnkStruct_8008962C D_801C43B0;
extern UnkStruct_8008962C D_801C43C8;
extern UnkStruct_8008962C D_801C43E0;

extern UnkStruct_801CB058 D_801CB058[];
extern s32 D_800DA914;
extern s32 D_8035C800[];
extern s32 D_8035D200[];
extern s32 D_8035DC00[];
extern s32 D_8035E600[];
extern s32 D_8035F000[];
extern s32 D_8035FA00[];
extern s32 D_80360400[];
extern s32 D_80360E00[];
extern u16 D_1008290[];
extern u16 D_10082F0[];
extern u16 D_100B590[];
extern u16 D_100D258[];
extern u16 D_100E680[];
extern u16 D_8000400[];
extern s16 D_800D9890;
extern s32 D_800D9894;
extern f32 D_801CB160;
extern s32 D_800D9924[];
extern UnkStruct_8008962C D_801C4170;
extern UnkStruct_8008962C D_801C4188;
extern u16 D_10102B0[];
extern s32 D_800DA628[];
extern RgbaColors D_800DA6A8[];
extern UnkStruct_8008962C D_801C4278[];

extern UnkStruct_801C41A0 D_801C41A0;

void* func_80091DBC(Gfx* arg0);

void func_800895A0(f64* arg0, f64* arg1, f32 arg2, f32 arg3) {
    f64 sp0;
    f64 temp_f0;
    s32 pad[4];

    temp_f0 = (*arg0 * arg2) + (*arg1 * arg3);

    if (1000 <= temp_f0) {
        f64 temp;

        sp0 = *arg0 - (arg2 * temp_f0);
        temp = *arg1 - (arg3 * temp_f0);
        *arg0 = (arg2 * (f64) 1000) + sp0;
        *arg1 = (arg3 * (f64) 1000) + temp;
    }
}

f32 func_8008962C(f32 arg0, f32 arg1, f32 arg2, UnkStruct_8008962C* arg3) {
    MtxF spD0;
    MtxF sp90;
    camera_unk_1* cam;
    f64 sp80;
    f64 sp78;
    f64 sp70;
    f64 temp_fv1;
    f64 temp_fa0;
    f64 temp_fv0;
    f64 var_ft4 = 0;
    f32 temp_fv1_1;
    f32 temp_ft4;
    UNUSED s32 pad;

    cam = &gCameraPerspective[D_80223930];
    temp_fv1_1 = cam->unkF0;
    temp_ft4 = cam->unkF4;
    arg3->unk14 = (temp_fv1_1 * COS(ANGLE_TO_CUSTOM_UNITS(arg1))) + (SIN(ANGLE_TO_CUSTOM_UNITS(arg1)) * temp_ft4);
    if (arg3->unk14 < 0.5f) {
        arg3->unk0 = 0.0f;
        arg3->unk4 = 0.0f;
        arg3->unk8 = 0.0f;
        arg3->unkC = 0.0f;
        arg3->unk10 = 0.0f;
        arg3->unk14 = -1.0f;
    } else {
        SysUtils_MtxToMtxF(&gGfxPool->unkE008[D_80223930], &spD0);
        SysUtils_MtxToMtxF(&gGfxPool->unkE088[D_80223930], &sp90);
        temp_fv0 = arg0;
        sp80 = COS(ANGLE_TO_CUSTOM_UNITS(arg1)) * temp_fv0;
        sp70 = SIN(ANGLE_TO_CUSTOM_UNITS(arg1)) * temp_fv0;

        if (gCourseID != DOLPHIN_PARK) {
            func_800895A0(&sp80, &sp70, temp_fv1_1, temp_ft4);
        }
        sp80 += cam->unk4C;
        sp70 += cam->unk54;

        temp_fv0 = ((sp90.mf[0][0] * sp80) + var_ft4 + (sp90.mf[2][0] * sp70)) + sp90.mf[3][0];
        temp_fv1 = ((sp90.mf[0][1] * sp80) + var_ft4 + (sp90.mf[2][1] * sp70)) + sp90.mf[3][1];
        temp_fa0 = ((sp90.mf[0][2] * sp80) + var_ft4 + (sp90.mf[2][2] * sp70)) + sp90.mf[3][2];
        sp80 = ((spD0.mf[0][0] * temp_fv0) + (spD0.mf[1][0] * temp_fv1) + (spD0.mf[2][0] * temp_fa0)) + spD0.mf[3][0];
        sp78 = ((spD0.mf[0][1] * temp_fv0) + (spD0.mf[1][1] * temp_fv1) + (spD0.mf[2][1] * temp_fa0)) + spD0.mf[3][1];
        sp70 = ((spD0.mf[0][2] * temp_fv0) + (spD0.mf[1][2] * temp_fv1) + (spD0.mf[2][2] * temp_fa0)) + spD0.mf[3][2];
        var_ft4 =
            ((spD0.mf[0][3] * temp_fv0) + (spD0.mf[1][3] * temp_fv1) + (spD0.mf[2][3] * temp_fa0)) + spD0.mf[3][3];
        if ((var_ft4 < 0.01) && (var_ft4 > -0.01)) {
            if (var_ft4 >= 0.0) {
                var_ft4 = 0.01;
            }
            if (var_ft4 < 0.0) {
                var_ft4 = -0.01;
            }
        }
        if ((sp80 > 1000000000.0) || (sp80 < -1000000000.0)) {
            sp80 = 511.0;
        }
        if ((sp78 > 1000000000.0) || (sp78 < -1000000000.0)) {
            sp78 = 511.0;
        }
        if ((sp70 > 1000000000.0) || (sp70 < -1000000000.0)) {
            sp70 = 511.0;
        }
        arg3->unkC = sp90.mf[1][0] * arg2;
        arg3->unk10 = sp90.mf[1][1] * arg2;
        arg3->unk0 = ((sp80 * 320.0 * 0.5) / var_ft4) + 160.0;
        arg3->unk4 = 239.0 - (((sp78 * 240.0 * 0.5) / var_ft4) + 120.0);
        arg3->unk8 = sp70 / var_ft4;
        if ((var_ft4 < 1e-08) && (var_ft4 > -1e-08)) {
            arg3->unk0 = 1e8f;
            arg3->unk4 = 1e8f;
            arg3->unk8 = 1e8f;
        }

        if (((arg3->unkC + arg3->unk0) < -511.0f) || ((arg3->unkC + arg3->unk0) > 511.0f) ||
            (((arg3->unk10 + arg3->unk4) < -511.0f)) || ((arg3->unk10 + arg3->unk4) > 511.0f)) {
            arg3->unk0 = -64.0f;
            arg3->unk4 = -64.0f;
            arg3->unkC = 0.0f;
            arg3->unk10 = 0.0f;
            arg3->unk14 = -1.0f;
        }
    }
}

void func_80089C08(void) {
    func_8008962C(2000.0f, 0.0f, 80.0f, D_801C4278);
    func_8008962C(2000.0f, 22.5f, 40.0f, &D_801C4290);
    func_8008962C(2000.0f, 45.0f, 50.0f, &D_801C42A8);
    func_8008962C(2000.0f, 67.5f, 30.0f, &D_801C42C0);
    func_8008962C(2000.0f, 90.0f, 80.0f, &D_801C42D8);
    func_8008962C(2000.0f, 112.5f, 20.0f, &D_801C42F0);
    func_8008962C(2000.0f, 135.0f, 80.0f, &D_801C4308);
    func_8008962C(2000.0f, 157.5f, 70.0f, &D_801C4320);
    func_8008962C(2000.0f, 180.0f, 80.0f, &D_801C4338);
    func_8008962C(2000.0f, 202.5f, 60.0f, &D_801C4350);
    func_8008962C(2000.0f, 225.0f, 30.0f, &D_801C4368);
    func_8008962C(2000.0f, 257.5f, 50.0f, &D_801C4380);
    func_8008962C(2000.0f, 270.0f, 80.0f, &D_801C4398);
    func_8008962C(2000.0f, 292.5f, 90.0f, &D_801C43B0);
    func_8008962C(2000.0f, 315.0f, 20.0f, &D_801C43C8);
    func_8008962C(2000.0f, 337.5f, 30.0f, &D_801C43E0);
}

void func_80089DEC(void) {
    func_8008962C(2000.0f, 315.0f, 90.0f, &D_801C4188);
}

void func_80089E24(void) {
    switch (gCourseID) {
        case DOLPHIN_PARK:
            func_8008962C(2000.0f, 5.0f, D_800D9924[gCourseID], &D_801C4170);
            break;
        case SUNSET_BAY:
            func_8008962C(2000.0f, 315.0f, D_800D9924[gCourseID], &D_801C4170);
            break;
        case GLACIER_COAST:
            func_8008962C(2000.0f, 196.0f, D_800D9924[gCourseID], &D_801C4170);
            break;
        default:
            break;
    }
}

void func_80089F28(void) {
    MtxF sp80;
    MtxF sp40;
    char pad[0x20];
    SysUtils_MtxToMtxF(&gGfxPool->unkE008[D_80223930], &sp80);
    SysUtils_MtxToMtxF(&gGfxPool->unkE088[D_80223930], &sp40);

    D_801C41A0.fwork[3] = sp40.mf[1][0] * (D_800D9924[gCourseID] + 0x3C);
    D_801C41A0.fwork[4] = sp40.mf[1][1] * (D_800D9924[gCourseID] + 0x3C);
    D_801C41A0.fwork[9] = sp40.mf[1][0] * (D_800D9924[gCourseID] + 0x1E);
    D_801C41A0.fwork[0xA] = sp40.mf[1][1] * (D_800D9924[gCourseID] + 0x1E);
    D_801C41A0.fwork[0xF] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0xA);
    D_801C41A0.fwork[0x10] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0xA);
    D_801C41A0.fwork[0x15] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0x14);
    D_801C41A0.fwork[0x16] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0x14);
    D_801C41A0.fwork[0x1B] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0x28);
    D_801C41A0.fwork[0x1C] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0x28);
    D_801C41A0.fwork[0x21] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0x32);
    D_801C41A0.fwork[0x22] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0x32);
    D_801C41A0.fwork[0x27] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0x3C);
    D_801C41A0.fwork[0x28] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0x3C);
    D_801C41A0.fwork[0x2D] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0xF);
    D_801C41A0.fwork[0x2E] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0xF);
    D_801C41A0.fwork[0x33] = sp40.mf[1][0] * (D_800D9924[gCourseID] - 0x1E);
    D_801C41A0.fwork[0x34] = sp40.mf[1][1] * (D_800D9924[gCourseID] - 0x1E);
}

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008A0E0.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008BD2C.s")

Gfx* func_8008CFEC(Gfx* gdl) {
    UnkStruct_8008962C* var_t1;
    s32 var_t2;
    s32 temp_a2;
    s32 temp_a1;
    s32 temp;

    gDPPipeSync(gdl++);
    gDPSetRenderMode(gdl++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
    gDPSetCycleType(gdl++, G_CYC_1CYCLE);
    gDPSetCombineLERP(gdl++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
    gDPSetTexturePersp(gdl++, G_TP_NONE);
    gDPSetPrimColor(gdl++, 0, 0, 0xF0, 0xD3, 0xF8, 0xFF);
    gDPLoadTextureBlock(gdl++, &D_10102B0, G_IM_FMT_IA, G_IM_SIZ_16b, 4, 4, 0, G_TX_NOMIRROR | G_TX_CLAMP,
                        G_TX_NOMIRROR | G_TX_CLAMP, 2, 2, G_TX_NOLOD, G_TX_NOLOD);

    // var_t1 = &D_801C4278;
    // var_t2 = 0;
    var_t1 = D_801C4278;
    var_t2 = 0;
    for (; var_t2 < 0x10; var_t2++, var_t1++) {
        if (var_t1->unk14 >= 0.0f) {
            temp_a1 = var_t1->unkC + var_t1->unk0;
            temp_a2 = var_t1->unk4 - var_t1->unk10;
            if ((temp_a1 >= -2) && (temp_a1 < SCREEN_WIDTH) && (temp_a2 >= 0) && (temp_a2 < SCREEN_HEIGHT)) {
                gDPSetPrimColor(gdl++, 0, 0, D_800DA6A8[var_t2].red, D_800DA6A8[var_t2].green, D_800DA6A8[var_t2].blue,
                                D_800DA6A8[var_t2].alpha);
                if (D_800DA628[var_t2] != 0) {
                    gSPTextureRectangle(gdl++, MAX((temp_a1 - 2) << 2, 0), MAX((temp_a2 - 2) << 2, 0),
                                        MAX((temp_a1 + 2) << 2, 0), MAX((temp_a2 + 2) << 2, 0), 0,
                                        0 - MIN(((((temp_a1 - 2) << 2) * (1 << 10)) >> 7), 0),
                                        0 - MIN(((((temp_a2 - 2) << 2) * (1 << 10)) >> 7), 0), 1 << 10, 1 << 10);
                } else {
                    gSPTextureRectangle(gdl++, MAX((temp_a1 - 1) << 2, 0), MAX((temp_a2 - 1) << 2, 0),
                                        MAX((temp_a1 + 1) << 2, 0), MAX((temp_a2 + 1) << 2, 0), 0,
                                        0 - MIN(((((temp_a1 - 1) << 3) * (0x800)) >> 7), 0),
                                        0 - MIN(((((temp_a2 - 1) << 3) * (0x800)) >> 7), 0), 0x800, 0x800);
                }
            }
        }
    }
    return gdl;
}

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008D454.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008D94C.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008DFD0.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008E4B0.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008E794.s")

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_8008FB74.s")

Gfx* Draw_WaterEffects(Gfx* gdl) {
    s32 pad;

    if ((gCourseID == DRAKE_LAKE) && (gPlayers == ONE_PLAYER)) {
        gSPClearGeometryMode(gdl++, G_ZBUFFER | G_TEXTURE_ENABLE | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING |
                                        G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | 0xFFE0CDF8);
        gSPSetGeometryMode(gdl++, G_ZBUFFER | G_SHADE | G_FOG | G_SHADING_SMOOTH);
    } else {
        gSPClearGeometryMode(gdl++, G_ZBUFFER | G_TEXTURE_ENABLE | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING |
                                        G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | 0xFFE0CDF8);
        gSPSetGeometryMode(gdl++, G_ZBUFFER | G_SHADE);
    }
    gSPDisplayList(gdl++, D_1008290);
    if ((gPlayers == ONE_PLAYER) || (gCourseID == RIDER_SELECTION)) {
        gDPPipeSync(gdl++);
        gDPLoadTextureBlock(gdl++, D_8000400, G_IM_FMT_RGBA, G_IM_SIZ_32b, 32, 32, 0, G_TX_NOMIRROR | G_TX_CLAMP,
                            G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        if (D_801CE64C == 1) {
            gSPClearGeometryMode(gdl++, G_ZBUFFER | G_TEXTURE_ENABLE | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING |
                                            G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH |
                                            0xFFE0CDF8);
            gSPSetGeometryMode(gdl++, G_ZBUFFER | G_SHADE);
            gSPTexture(gdl++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
            gDPPipeSync(gdl++);
            gDPSetCycleType(gdl++, G_CYC_1CYCLE);
            gDPSetRenderMode(gdl++, G_RM_AA_ZB_XLU_SURF, G_RM_AA_ZB_XLU_SURF2);
            gDPSetCombineMode(gdl++, G_CC_DECALRGBA, G_CC_DECALRGBA);
            gDPSetEnvColor(gdl++, (s32) D_801CB160, (s32) D_801CB160, (s32) D_801CB160, D_800D9890);
        } else {
            gDPPipeSync(gdl++);
            gDPSetEnvColor(gdl++, (s32) D_801CB160, (s32) D_801CB160, (s32) D_801CB160, D_800D9890);
            if (gCourseID == DRAKE_LAKE) {
                gDPPipeSync(gdl++);
                gDPSetCycleType(gdl++, G_CYC_2CYCLE);
                gDPSetRenderMode(gdl++, G_RM_FOG_SHADE_A, G_RM_AA_ZB_XLU_SURF2);
                gDPSetCombineMode(gdl++, G_CC_DECALRGBA, G_CC_PASS2);
                gDPSetFogColor(gdl++, D_801CB058[D_800DAB2C].unk88, D_801CB058[D_800DAB2C].unk8C,
                               D_801CB058[D_800DAB2C].unk90, D_801CB058[D_800DAB2C].unk94);
                gSPFogFactor(gdl++, (0x1F4 * 0x100) / (D_801CB058[D_800DAB2C].unk9C - D_801CB058[D_800DAB2C].unk98),
                             ((0x1F4 - D_801CB058[D_800DAB2C].unk98) * 0x100) /
                                 (D_801CB058[D_800DAB2C].unk9C - D_801CB058[D_800DAB2C].unk98));
            } else {
                gDPPipeSync(gdl++);
                gDPSetCycleType(gdl++, G_CYC_1CYCLE);
                gDPSetRenderMode(gdl++, G_RM_AA_ZB_XLU_SURF, G_RM_AA_ZB_XLU_SURF2);
                gDPSetCombineMode(gdl++, G_CC_DECALRGBA, G_CC_DECALRGBA);
            }
        }
    } else {
        gDPPipeSync(gdl++);
        gDPLoadTextureBlock(gdl++, D_8000400, G_IM_FMT_RGBA, G_IM_SIZ_16b, 32, 32, 0, G_TX_NOMIRROR | G_TX_CLAMP,
                            G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetCycleType(gdl++, G_CYC_1CYCLE);
        gDPSetRenderMode(gdl++, G_RM_AA_ZB_OPA_SURF, G_RM_AA_ZB_OPA_SURF2);
        gDPSetCombineMode(gdl++, G_CC_DECALRGBA, G_CC_DECALRGBA);
    }
    if (D_800D9894 != 0) {
        switch (D_801CE64C) {
            case 1:
                gSPDisplayList(gdl++, D_10082F0);
                break;
            case 2:
                switch (D_800DAB2C) {
                    case 0:
                        gSPDisplayList(gdl++, D_100D258);
                        break;
                    case 1:
                        gSPDisplayList(gdl++, D_100E680);
                        break;
                }
                break;
            case 0:
                if (gPlayers == ONE_PLAYER) {
                    gSPDisplayList(gdl++, D_100B590);
                } else {
                    if (D_800DAB2C == 0) {
                        gSPDisplayList(gdl++, D_100D258);
                    } else {
                        gSPDisplayList(gdl++, D_100E680);
                    }
                }
                break;
        }
    }
    return gdl;
}

Gfx* func_800916B4(Gfx* gdl) {
    SysUtils_LightsSetSource(&((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_35D0[D_800DAB2C],
                             D_801CB058[D_800DAB2C].unkC, D_801CB058[D_800DAB2C].unk10, D_801CB058[D_800DAB2C].unk14,
                             D_801CB058[D_800DAB2C].unk0, D_801CB058[D_800DAB2C].unk4, D_801CB058[D_800DAB2C].unk8,
                             D_801CB058[D_800DAB2C].unkAC, D_801CB058[D_800DAB2C].unkB0, D_801CB058[D_800DAB2C].unkB4);
    SysUtils_LightsSetSource(&((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C],
                             D_801CB058[D_800DAB2C].unkD8, D_801CB058[D_800DAB2C].unkDC, D_801CB058[D_800DAB2C].unkE0,
                             D_801CB058[D_800DAB2C].unkCC, D_801CB058[D_800DAB2C].unkD0, D_801CB058[D_800DAB2C].unkD4,
                             D_801CB058[D_800DAB2C].unkFC, D_801CB058[D_800DAB2C].unk100,
                             D_801CB058[D_800DAB2C].unk104);
    if (gCourseID == TWILIGHT_CITY) {
        D_801C3C58 = &D_801C3C60[D_800DAB2C].unk0;
        if (D_801C3C58->unk78 != 0) {
            gSPNumLights(gdl++, NUMLIGHTS_2);
            gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_35D0[D_800DAB2C].l[0], 1);
            gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C].l[0], 2);
            gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C].a, 3);
        } else {
            gSPNumLights(gdl++, NUMLIGHTS_1);
            gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_35D0[D_800DAB2C].l[0], 1);
            gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C].a, 2);
        }
    } else {
        gSPNumLights(gdl++, NUMLIGHTS_1);
        gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C].l[0], 1);
        gSPLight(gdl++, &((SceneRenderState*) &D_801C43F8)[D_8011F8E0].unk_3600[D_800DAB2C].a, 2);
    }
    gDPPipeSync(gdl++);
    gDPSetFogColor(gdl++, D_801CB058[D_800DAB2C].unk48, D_801CB058[D_800DAB2C].unk4C, D_801CB058[D_800DAB2C].unk50,
                   D_801CB058[D_800DAB2C].unk54);
    gSPFogPosition(gdl++, D_801CB058[D_800DAB2C].unk78, D_801CB058[D_800DAB2C].unk7C);
    return gdl;
}

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_80091CD8.s")

#ifdef NEEDS_DATA
void* func_80091DBC(Gfx* gdl) {
    static s32 D_800DA914 = { 0 };

    D_800DA914 = (D_800DA914 % 32) + 1;
    if ((D_800DA914 == 0x1C) || (D_800DA914 == 0x1F)) {
        gSPSegment(gdl++, 0x09, D_8035D200);
    } else {
        gSPSegment(gdl++, 0x09, D_8035C800);
    }
    if ((D_800DA914 == 5) || (D_800DA914 == 9)) {
        gSPSegment(gdl++, 0x0B, D_8035E600);
    } else {
        gSPSegment(gdl++, 0x0B, D_8035DC00);
    }
    if ((D_800DA914 == 0xB) || (D_800DA914 == 0xE)) {
        gSPSegment(gdl++, 0x0C, D_8035FA00);
    } else {
        gSPSegment(gdl++, 0x0C, D_8035F000);
    }
    if ((D_800DA914 == 0x19) || ((D_800DA914 == 0x1C))) {
        gSPSegment(gdl++, 0x0A, D_80360E00);
    } else {
        gSPSegment(gdl++, 0x0A, D_80360400);
    }
    return gdl;
}
#else
#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/game/code_43DA0/func_80091DBC.s")
#endif
