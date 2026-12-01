#include "global.h"

void func_801E4C60(Mtx* m, f32 Zx, f32 Zy, f32 Zz, f32 Yx, f32 Yy, f32 Yz, f32 tx, f32 ty, f32 tz, f32 scale) {
    f32 f;
    f32 Xx;
    f32 Xy;
    f32 Xz;
    u32 n0;
    u32 n1;
    u32 n2;

    Zx /= 127.0;
    Zy /= 127.0;
    Zz /= 127.0;

    Yx /= 127.0;
    Yy /= 127.0;
    Yz /= 127.0;

    f = scale * 65536;
    n0 = (s32) (Zx * f);
    n1 = (s32) (Zy * f);
    n2 = (s32) (Zz * f);
    m->m[1][0] = (n0 & 0xFFFF0000) | (n1 >> 16);
    m->m[1][1] = (n2 & 0xFFFF0000);
    m->m[3][0] = (n0 << 16) | (n1 & 0xFFFF);
    m->m[3][1] = (n2 << 16);

    Xx = (Yy) *Zz - (Yz) *Zy;
    Xy = (Yz) *Zx - (Yx) *Zz;
    Xz = (Yx) *Zy - (Yy) *Zx;
    if ((f = Xx * Xx + Xy * Xy + Xz * Xz) == 0.0) {
        return;
    }
    f = scale * 65536 / sqrtf(f);
    n0 = (s32) (Xx * f);
    n1 = (s32) (Xy * f);
    n2 = (s32) (Xz * f);
    m->m[0][0] = (n0 & 0xFFFF0000) | (n1 >> 16);
    m->m[0][1] = (n2 & 0xFFFF0000);
    m->m[2][0] = (n0 << 16) | (n1 & 0xFFFF);
    m->m[2][1] = (n2 << 16);

    (Yx) = Zy * Xz - Zz * Xy;
    (Yy) = Zz * Xx - Zx * Xz;
    (Yz) = Zx * Xy - Zy * Xx;
    f = 1.0 / sqrtf((Yx) * (Yx) + (Yy) * (Yy) + (Yz) * (Yz));
    (Yx) *= f;
    (Yy) *= f;
    (Yz) *= f;
    f = scale * 65536;
    n0 = (s32) ((Yx) *f);
    n1 = (s32) ((Yy) *f);
    n2 = (s32) ((Yz) *f);
    m->m[0][2] = (n0 & 0xFFFF0000) | (n1 >> 16);
    m->m[0][3] = (n2 & 0xFFFF0000);
    m->m[2][2] = (n0 << 16) | (n1 & 0xFFFF);
    m->m[2][3] = (n2 << 16);

    n0 = (s32) (65536 * tx);
    n1 = (s32) (65536 * ty);
    n2 = (s32) (65536 * tz);
    m->m[1][2] = (n0 & 0xFFFF0000) | (n1 >> 16);
    m->m[1][3] = (n2 & 0xFFFF0000) | 0x000000001;
    m->m[3][2] = (n0 << 16) | (n1 & 0xFFFF);
    m->m[3][3] = (n2 << 16);
}

#pragma GLOBAL_ASM("asm/us/rev1/nonmatchings/codeseg/B3290/func_801E4FE8.s")
