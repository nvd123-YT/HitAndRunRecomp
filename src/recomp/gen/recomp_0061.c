/**
 * The Simpsons Hit & Run - Recompiled code chunk 61
 * Functions: 250 (0x0020FF04 - 0x00210A2C)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_0020FF04
 * Original: 0x0020FF04 - 0x0020FF12 (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF04(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF04: ;
    eax = MEM32(ebp + -344);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0020FF10u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0020FF10: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0020FF12
 * Original: 0x0020FF12 - 0x0020FF20 (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF12(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF12: ;
    eax = MEM32(ebp + -344);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0020FF1Eu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0020FF1E: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0020FF20
 * Original: 0x0020FF20 - 0x0020FF2E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF20: ;
    eax = MEM32(ebp + -344);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0020FF2Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0020FF2C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0020FF2E
 * Original: 0x0020FF2E - 0x0020FF38 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF2E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF2E: ;
    eax = 0x2B4DE8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_0020FF40
 * Original: 0x0020FF40 - 0x0020FF4B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF40: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0020FF49u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0020FF49: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0020FF4B
 * Original: 0x0020FF4B - 0x0020FF55 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF4B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF4B: ;
    eax = 0x2B4E0C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_0020FF60
 * Original: 0x0020FF60 - 0x0020FF68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF60: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_0020FF68
 * Original: 0x0020FF68 - 0x0020FF73 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF68: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000582E0(); return; /* tail jmp 0x000582E0 */

}

/**
 * sub_0020FF73
 * Original: 0x0020FF73 - 0x0020FF7B (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF73(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF73: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0020FF7B
 * Original: 0x0020FF7B - 0x0020FF85 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF7B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF7B: ;
    eax = 0x2B4E40;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_0020FF90
 * Original: 0x0020FF90 - 0x0020FF98 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF90: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_0020FF98
 * Original: 0x0020FF98 - 0x0020FFBF (39 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FF98(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FF98: ;
    _fa = (uint32_t)(MEM32(ebp + -16)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -16), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_0020FFB0; /* je: equal / zero */

loc_0020FFA2: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 8;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + -20) = eax;
    goto loc_0020FFB7;

loc_0020FFB0: ;
    MEM32(ebp + -20) = 0;

loc_0020FFB7: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_000582E0(); return; /* tail jmp 0x000582E0 */

}

/**
 * sub_0020FFBF
 * Original: 0x0020FFBF - 0x0020FFC9 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FFBF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FFBF: ;
    eax = 0x2B4E6C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_0020FFD0
 * Original: 0x0020FFD0 - 0x0020FFDB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FFD0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FFD0: ;
    eax = MEM32(ebp + -28);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0020FFD9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0020FFD9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0020FFDB
 * Original: 0x0020FFDB - 0x0020FFE5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FFDB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FFDB: ;
    eax = 0x2B4E90;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_0020FFF0
 * Original: 0x0020FFF0 - 0x0020FFF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FFF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FFF0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00064CC0(); return; /* tail jmp 0x00064CC0 */

}

/**
 * sub_0020FFF8
 * Original: 0x0020FFF8 - 0x00210002 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0020FFF8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0020FFF8: ;
    eax = 0x2B4EB4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210010
 * Original: 0x00210010 - 0x00210018 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210010: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00064CC0(); return; /* tail jmp 0x00064CC0 */

}

/**
 * sub_00210018
 * Original: 0x00210018 - 0x00210022 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210018(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210018: ;
    eax = 0x2B4ED8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210030
 * Original: 0x00210030 - 0x00210038 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210030(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210030: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00064CC0(); return; /* tail jmp 0x00064CC0 */

}

/**
 * sub_00210038
 * Original: 0x00210038 - 0x00210042 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210038(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210038: ;
    eax = 0x2B4EFC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210050
 * Original: 0x00210050 - 0x00210058 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210050(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210050: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000AEE70(); return; /* tail jmp 0x000AEE70 */

}

/**
 * sub_00210058
 * Original: 0x00210058 - 0x00210062 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210058(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210058: ;
    eax = 0x2B4F20;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210070
 * Original: 0x00210070 - 0x0021007B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210070(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210070: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210079u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210079: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021007B
 * Original: 0x0021007B - 0x00210086 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021007B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021007B: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210084u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210084: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210086
 * Original: 0x00210086 - 0x00210090 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210086(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210086: ;
    eax = 0x2B4F4C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210090
 * Original: 0x00210090 - 0x00210098 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210090(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210090: ;
    ecx = ebp + -84;
    g_seh_ebp = ebp; sub_0002F180(); return; /* tail jmp 0x0002F180 */

}

/**
 * sub_00210098
 * Original: 0x00210098 - 0x002100A2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210098(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210098: ;
    eax = 0x2B4F70;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002100B0
 * Original: 0x002100B0 - 0x002100B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002100B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002100B0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_002100B8
 * Original: 0x002100B8 - 0x002100D3 (27 bytes, 8 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002100B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002100B8: ;
    PUSH32(esp, 0x67210);
    PUSH32(esp, 0x20);
    PUSH32(esp, 0x9C);
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x52C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x52C)) >> 32) & 1);
    eax = eax + 0x52C;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002100D2u); RECOMP_ABI_CALL(0x001FB172u, sub_001FB172); /* call 0x001FB172 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002100D2: ;
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002100D3
 * Original: 0x002100D3 - 0x002100DD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002100D3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002100D3: ;
    eax = 0x2B4F9C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002100E0
 * Original: 0x002100E0 - 0x002100EB (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002100E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002100E0: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x54) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x54;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_002100EB
 * Original: 0x002100EB - 0x002100F5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002100EB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002100EB: ;
    eax = 0x2B4FC0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210100
 * Original: 0x00210100 - 0x00210108 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210100(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210100: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_00210108
 * Original: 0x00210108 - 0x00210112 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210108(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210108: ;
    eax = 0x2B4FE4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210120
 * Original: 0x00210120 - 0x00210128 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210120(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210120: ;
    ecx = ebp + -112;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210128
 * Original: 0x00210128 - 0x00210133 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210128(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210128: ;
    eax = MEM32(ebp + -116);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210131u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210131: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210133
 * Original: 0x00210133 - 0x0021013E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210133(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210133: ;
    eax = MEM32(ebp + -116);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021013Cu); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021013C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021013E
 * Original: 0x0021013E - 0x00210148 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021013E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021013E: ;
    eax = 0x2B5018;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210150
 * Original: 0x00210150 - 0x00210158 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210150(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210150: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00067230(); return; /* tail jmp 0x00067230 */

}

/**
 * sub_00210158
 * Original: 0x00210158 - 0x00210166 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210158(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210158: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x18D8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x18D8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_00210166
 * Original: 0x00210166 - 0x00210170 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210166(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210166: ;
    eax = 0x2B5044;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210170
 * Original: 0x00210170 - 0x00210181 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210170(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210170: ;
    eax = MEM32(ebp + -32);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -28);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021017Du); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_0021017D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210181
 * Original: 0x00210181 - 0x0021018B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210181(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210181: ;
    eax = 0x2B5068;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210190
 * Original: 0x00210190 - 0x00210198 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210190: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_00210198
 * Original: 0x00210198 - 0x002101A2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210198(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210198: ;
    eax = 0x2B508C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002101B0
 * Original: 0x002101B0 - 0x002101C1 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101B0: ;
    eax = MEM32(ebp + -32);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -28);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002101BDu); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_002101BD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002101C1
 * Original: 0x002101C1 - 0x002101CB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101C1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101C1: ;
    eax = 0x2B50B0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002101D0
 * Original: 0x002101D0 - 0x002101E1 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101D0: ;
    eax = MEM32(ebp + -32);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -28);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002101DDu); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_002101DD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002101E1
 * Original: 0x002101E1 - 0x002101EB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101E1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101E1: ;
    eax = 0x2B50D4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002101F0
 * Original: 0x002101F0 - 0x002101FB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101F0: ;
    eax = MEM32(ebp + -52);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002101F9u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002101F9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002101FB
 * Original: 0x002101FB - 0x00210206 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002101FB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002101FB: ;
    eax = MEM32(ebp + -52);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210204u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210204: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210206
 * Original: 0x00210206 - 0x00210210 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210206(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210206: ;
    eax = 0x2B5100;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210210
 * Original: 0x00210210 - 0x00210218 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210210(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210210: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_00210218
 * Original: 0x00210218 - 0x00210226 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210218(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210218: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x524) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x524;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_00210226
 * Original: 0x00210226 - 0x00210230 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210226(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210226: ;
    eax = 0x2B512C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210230
 * Original: 0x00210230 - 0x0021023B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210230(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210230: ;
    eax = MEM32(ebp + -52);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210239u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210239: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021023B
 * Original: 0x0021023B - 0x00210246 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021023B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021023B: ;
    eax = MEM32(ebp + -52);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210244u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210244: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210246
 * Original: 0x00210246 - 0x00210250 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210246(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210246: ;
    eax = 0x2B5158;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210250
 * Original: 0x00210250 - 0x00210258 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210250(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210250: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_00210258
 * Original: 0x00210258 - 0x00210266 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210258(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210258: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x528) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x528;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_00210266
 * Original: 0x00210266 - 0x00210270 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210266(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210266: ;
    eax = 0x2B5184;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210270
 * Original: 0x00210270 - 0x00210281 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210270(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210270: ;
    eax = MEM32(ebp + -36);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -32);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021027Du); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_0021027D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210281
 * Original: 0x00210281 - 0x0021028B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210281(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210281: ;
    eax = 0x2B51A8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210290
 * Original: 0x00210290 - 0x002102A1 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210290(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210290: ;
    eax = MEM32(ebp + -32);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -28);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021029Du); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_0021029D: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002102A1
 * Original: 0x002102A1 - 0x002102AB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102A1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102A1: ;
    eax = 0x2B51CC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002102B0
 * Original: 0x002102B0 - 0x002102B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102B0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_002102B8
 * Original: 0x002102B8 - 0x002102C2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102B8: ;
    eax = 0x2B51F0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002102D0
 * Original: 0x002102D0 - 0x002102DF (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102D0: ;
    PUSH32(esp, 0x14);
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002102DBu); RECOMP_ABI_CALL(0x00012120u, sub_00012120); /* call 0x00012120 */

loc_002102DB: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002102DF
 * Original: 0x002102DF - 0x002102E9 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102DF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102DF: ;
    eax = 0x2B5214;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002102F0
 * Original: 0x002102F0 - 0x002102F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102F0: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002102F8
 * Original: 0x002102F8 - 0x00210302 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002102F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002102F8: ;
    eax = 0x2B5238;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210310
 * Original: 0x00210310 - 0x00210318 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210310(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210310: ;
    ecx = ebp + -84;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210318
 * Original: 0x00210318 - 0x00210322 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210318(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210318: ;
    eax = 0x2B525C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210330
 * Original: 0x00210330 - 0x00210338 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210330(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210330: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_00210338
 * Original: 0x00210338 - 0x00210342 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210338(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210338: ;
    eax = 0x2B5280;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210350
 * Original: 0x00210350 - 0x00210358 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210350(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210350: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210358
 * Original: 0x00210358 - 0x00210362 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210358(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210358: ;
    eax = 0x2B52A4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210370
 * Original: 0x00210370 - 0x0021037B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210370(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210370: ;
    ecx = ebp + -164;
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_0021037B
 * Original: 0x0021037B - 0x00210386 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021037B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021037B: ;
    ecx = ebp + -164;
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_00210386
 * Original: 0x00210386 - 0x00210390 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210386(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210386: ;
    eax = 0x2B52D0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210390
 * Original: 0x00210390 - 0x0021039B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210390(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210390: ;
    eax = MEM32(ebp + -104);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210399u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210399: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021039B
 * Original: 0x0021039B - 0x002103A3 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021039B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021039B: ;
    ecx = ebp + -112;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002103A3
 * Original: 0x002103A3 - 0x002103AE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103A3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103A3: ;
    eax = MEM32(ebp + -104);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002103ACu); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002103AC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002103AE
 * Original: 0x002103AE - 0x002103B9 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103AE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103AE: ;
    eax = MEM32(ebp + -104);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002103B7u); RECOMP_ABI_CALL(0x000538B0u, sub_000538B0); /* call 0x000538B0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002103B7: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002103B9
 * Original: 0x002103B9 - 0x002103C3 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103B9(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103B9: ;
    eax = 0x2B530C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002103D0
 * Original: 0x002103D0 - 0x002103E1 (17 bytes, 7 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103D0: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    ecx = MEM32(ebp + -44);
    PUSH32(esp, ecx);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002103DDu); RECOMP_ABI_CALL(0x000538E0u, sub_000538E0); /* call 0x000538E0 */

loc_002103DD: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002103E1
 * Original: 0x002103E1 - 0x002103EB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103E1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103E1: ;
    eax = 0x2B5330;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002103F0
 * Original: 0x002103F0 - 0x002103F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103F0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006A8D0(); return; /* tail jmp 0x0006A8D0 */

}

/**
 * sub_002103F8
 * Original: 0x002103F8 - 0x00210406 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002103F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002103F8: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x528) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x528;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_00210406
 * Original: 0x00210406 - 0x00210410 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210406(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210406: ;
    eax = 0x2B535C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210410
 * Original: 0x00210410 - 0x00210418 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210410(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210410: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0006EE50(); return; /* tail jmp 0x0006EE50 */

}

/**
 * sub_00210418
 * Original: 0x00210418 - 0x00210422 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210418(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210418: ;
    eax = 0x2B5380;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210430
 * Original: 0x00210430 - 0x0021043B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210430(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210430: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210439u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210439: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021043B
 * Original: 0x0021043B - 0x00210446 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021043B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021043B: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210444u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210444: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210446
 * Original: 0x00210446 - 0x00210451 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210446(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210446: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021044Fu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021044F: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210451
 * Original: 0x00210451 - 0x0021045C (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210451(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210451: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021045Au); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021045A: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021045C
 * Original: 0x0021045C - 0x00210467 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021045C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021045C: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210465u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210465: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210467
 * Original: 0x00210467 - 0x00210472 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210467(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210467: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00210470u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00210470: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00210472
 * Original: 0x00210472 - 0x0021047C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210472(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210472: ;
    eax = 0x2B53CC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210480
 * Original: 0x00210480 - 0x0021048F (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210480(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210480: ;
    PUSH32(esp, 3);
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021048Bu); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_0021048B: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021048F
 * Original: 0x0021048F - 0x00210499 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021048F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021048F: ;
    eax = 0x2B53F0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002104A0
 * Original: 0x002104A0 - 0x002104AF (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104A0: ;
    PUSH32(esp, 3);
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002104ABu); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_002104AB: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002104AF
 * Original: 0x002104AF - 0x002104B9 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104AF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104AF: ;
    eax = 0x2B5414;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002104C0
 * Original: 0x002104C0 - 0x002104C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104C0: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002104C8
 * Original: 0x002104C8 - 0x002104D2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104C8: ;
    eax = 0x2B5438;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002104E0
 * Original: 0x002104E0 - 0x002104E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104E0: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002104E8
 * Original: 0x002104E8 - 0x002104F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002104E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002104E8: ;
    eax = 0x2B545C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210500
 * Original: 0x00210500 - 0x00210508 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210500(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210500: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_001AE720(); return; /* tail jmp 0x001AE720 */

}

/**
 * sub_00210508
 * Original: 0x00210508 - 0x00210512 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210508(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210508: ;
    eax = 0x2B5480;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210520
 * Original: 0x00210520 - 0x00210528 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210520(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210520: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210528
 * Original: 0x00210528 - 0x00210532 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210528(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210528: ;
    eax = 0x2B54A4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210540
 * Original: 0x00210540 - 0x00210548 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210540(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210540: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210548
 * Original: 0x00210548 - 0x00210552 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210548(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210548: ;
    eax = 0x2B54C8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210560
 * Original: 0x00210560 - 0x00210568 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210560(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210560: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210568
 * Original: 0x00210568 - 0x00210572 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210568(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210568: ;
    eax = 0x2B54EC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00210580
 * Original: 0x00210580 - 0x00210588 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210580(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210580: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210588
 * Original: 0x00210588 - 0x00210592 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210588(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210588: ;
    ecx = 0x2E5218;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210592
 * Original: 0x00210592 - 0x0021059A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210592(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210592: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021059A
 * Original: 0x0021059A - 0x002105A4 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021059A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021059A: ;
    ecx = 0x2E5234;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105A4
 * Original: 0x002105A4 - 0x002105AC (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105A4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105A4: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002105AC
 * Original: 0x002105AC - 0x002105B6 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105AC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105AC: ;
    ecx = 0x2E5250;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105B6
 * Original: 0x002105B6 - 0x002105BE (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105B6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105B6: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002105BE
 * Original: 0x002105BE - 0x002105C8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105BE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105BE: ;
    ecx = 0x2E526C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105C8
 * Original: 0x002105C8 - 0x002105D0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105C8: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002105D0
 * Original: 0x002105D0 - 0x002105DA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105D0: ;
    ecx = 0x2E5288;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105DA
 * Original: 0x002105DA - 0x002105E2 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105DA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105DA: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002105E2
 * Original: 0x002105E2 - 0x002105EC (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105E2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105E2: ;
    ecx = 0x2E52A4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105EC
 * Original: 0x002105EC - 0x002105F4 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105EC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105EC: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002105F4
 * Original: 0x002105F4 - 0x002105FE (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105F4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105F4: ;
    ecx = 0x2E52C0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002105FE
 * Original: 0x002105FE - 0x00210606 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002105FE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002105FE: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210606
 * Original: 0x00210606 - 0x00210610 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210606(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210606: ;
    ecx = 0x2E52DC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210610
 * Original: 0x00210610 - 0x00210618 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210610(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210610: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210618
 * Original: 0x00210618 - 0x00210622 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210618(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210618: ;
    ecx = 0x2E52F8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210622
 * Original: 0x00210622 - 0x0021062A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210622(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210622: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021062A
 * Original: 0x0021062A - 0x00210634 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021062A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021062A: ;
    ecx = 0x2E5314;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210634
 * Original: 0x00210634 - 0x0021063C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210634(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210634: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021063C
 * Original: 0x0021063C - 0x00210646 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021063C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021063C: ;
    ecx = 0x2E5330;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210646
 * Original: 0x00210646 - 0x0021064E (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210646(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210646: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021064E
 * Original: 0x0021064E - 0x00210658 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021064E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021064E: ;
    ecx = 0x2E534C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210658
 * Original: 0x00210658 - 0x00210660 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210658(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210658: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210660
 * Original: 0x00210660 - 0x0021066A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210660(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210660: ;
    ecx = 0x2E5368;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021066A
 * Original: 0x0021066A - 0x00210672 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021066A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021066A: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210672
 * Original: 0x00210672 - 0x0021067C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210672(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210672: ;
    ecx = 0x2E5384;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021067C
 * Original: 0x0021067C - 0x00210684 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021067C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021067C: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210684
 * Original: 0x00210684 - 0x0021068E (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210684(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210684: ;
    ecx = 0x2E53A0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021068E
 * Original: 0x0021068E - 0x00210696 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021068E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021068E: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210696
 * Original: 0x00210696 - 0x002106A0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210696(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210696: ;
    ecx = 0x2E53BC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106A0
 * Original: 0x002106A0 - 0x002106A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106A0: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002106A8
 * Original: 0x002106A8 - 0x002106B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106A8: ;
    ecx = 0x2E53D8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106B2
 * Original: 0x002106B2 - 0x002106BA (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106B2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106B2: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002106BA
 * Original: 0x002106BA - 0x002106C4 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106BA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106BA: ;
    ecx = 0x2E53F4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106C4
 * Original: 0x002106C4 - 0x002106CC (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106C4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106C4: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002106CC
 * Original: 0x002106CC - 0x002106D6 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106CC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106CC: ;
    ecx = 0x2E5410;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106D6
 * Original: 0x002106D6 - 0x002106DE (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106D6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106D6: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002106DE
 * Original: 0x002106DE - 0x002106E8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106DE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106DE: ;
    ecx = 0x2E542C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106E8
 * Original: 0x002106E8 - 0x002106F0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106E8: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002106F0
 * Original: 0x002106F0 - 0x002106FA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106F0: ;
    ecx = 0x2E5448;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002106FA
 * Original: 0x002106FA - 0x00210702 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002106FA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002106FA: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210702
 * Original: 0x00210702 - 0x0021070C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210702(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210702: ;
    ecx = 0x2E5464;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021070C
 * Original: 0x0021070C - 0x00210714 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021070C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021070C: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210714
 * Original: 0x00210714 - 0x0021071E (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210714(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210714: ;
    ecx = 0x2E5480;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021071E
 * Original: 0x0021071E - 0x00210726 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021071E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021071E: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210726
 * Original: 0x00210726 - 0x00210730 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210726(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210726: ;
    ecx = 0x2E549C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210730
 * Original: 0x00210730 - 0x00210738 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210730(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210730: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210738
 * Original: 0x00210738 - 0x00210742 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210738(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210738: ;
    ecx = 0x2E54B8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210742
 * Original: 0x00210742 - 0x0021074A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210742(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210742: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021074A
 * Original: 0x0021074A - 0x00210754 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021074A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021074A: ;
    ecx = 0x2E54D4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210754
 * Original: 0x00210754 - 0x0021075C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210754(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210754: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021075C
 * Original: 0x0021075C - 0x00210766 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021075C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021075C: ;
    ecx = 0x2E54F0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210766
 * Original: 0x00210766 - 0x0021076E (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210766(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210766: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021076E
 * Original: 0x0021076E - 0x00210778 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021076E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021076E: ;
    ecx = 0x2E550C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210778
 * Original: 0x00210778 - 0x00210780 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210778(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210778: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210780
 * Original: 0x00210780 - 0x0021078A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210780(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210780: ;
    ecx = 0x2E5528;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021078A
 * Original: 0x0021078A - 0x00210792 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021078A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021078A: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210792
 * Original: 0x00210792 - 0x0021079C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210792(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210792: ;
    ecx = 0x2E5544;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021079C
 * Original: 0x0021079C - 0x002107A4 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021079C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021079C: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107A4
 * Original: 0x002107A4 - 0x002107AE (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107A4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107A4: ;
    ecx = 0x2E5560;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002107AE
 * Original: 0x002107AE - 0x002107B6 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107AE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107AE: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107B6
 * Original: 0x002107B6 - 0x002107C0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107B6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107B6: ;
    ecx = 0x2E557C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002107C0
 * Original: 0x002107C0 - 0x002107C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107C0: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107C8
 * Original: 0x002107C8 - 0x002107D2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107C8: ;
    ecx = 0x2E5598;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002107D2
 * Original: 0x002107D2 - 0x002107DA (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107D2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107D2: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107DA
 * Original: 0x002107DA - 0x002107E4 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107DA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107DA: ;
    ecx = 0x2E55B4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002107E4
 * Original: 0x002107E4 - 0x002107EC (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107E4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107E4: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107EC
 * Original: 0x002107EC - 0x002107F6 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107EC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107EC: ;
    ecx = 0x2E55D0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002107F6
 * Original: 0x002107F6 - 0x002107FE (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107F6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107F6: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002107FE
 * Original: 0x002107FE - 0x00210808 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002107FE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002107FE: ;
    ecx = 0x2E55EC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210808
 * Original: 0x00210808 - 0x00210810 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210808(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210808: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210810
 * Original: 0x00210810 - 0x0021081A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210810(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210810: ;
    ecx = 0x2E5608;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021081A
 * Original: 0x0021081A - 0x00210822 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021081A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021081A: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210822
 * Original: 0x00210822 - 0x0021082C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210822(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210822: ;
    ecx = 0x2E5624;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021082C
 * Original: 0x0021082C - 0x00210834 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021082C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021082C: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210834
 * Original: 0x00210834 - 0x0021083E (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210834(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210834: ;
    ecx = 0x2E5640;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021083E
 * Original: 0x0021083E - 0x00210846 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021083E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021083E: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210846
 * Original: 0x00210846 - 0x00210850 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210846(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210846: ;
    ecx = 0x2E565C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210850
 * Original: 0x00210850 - 0x00210858 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210850(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210850: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210858
 * Original: 0x00210858 - 0x00210862 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210858(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210858: ;
    ecx = 0x2E5678;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210862
 * Original: 0x00210862 - 0x0021086A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210862(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210862: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021086A
 * Original: 0x0021086A - 0x00210874 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021086A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021086A: ;
    ecx = 0x2E5694;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210874
 * Original: 0x00210874 - 0x0021087C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210874(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210874: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021087C
 * Original: 0x0021087C - 0x00210886 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021087C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021087C: ;
    ecx = 0x2E56B0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210886
 * Original: 0x00210886 - 0x0021088E (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210886(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210886: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021088E
 * Original: 0x0021088E - 0x00210898 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021088E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021088E: ;
    ecx = 0x2E56CC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210898
 * Original: 0x00210898 - 0x002108A0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210898(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210898: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108A0
 * Original: 0x002108A0 - 0x002108AA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108A0: ;
    ecx = 0x2E56E8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002108AA
 * Original: 0x002108AA - 0x002108B2 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108AA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108AA: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108B2
 * Original: 0x002108B2 - 0x002108BC (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108B2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108B2: ;
    ecx = 0x2E5704;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002108BC
 * Original: 0x002108BC - 0x002108C4 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108BC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108BC: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108C4
 * Original: 0x002108C4 - 0x002108CE (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108C4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108C4: ;
    ecx = 0x2E5720;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002108CE
 * Original: 0x002108CE - 0x002108D6 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108CE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108CE: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108D6
 * Original: 0x002108D6 - 0x002108E0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108D6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108D6: ;
    ecx = 0x2E573C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002108E0
 * Original: 0x002108E0 - 0x002108E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108E0: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108E8
 * Original: 0x002108E8 - 0x002108F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108E8: ;
    ecx = 0x2E5758;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002108F2
 * Original: 0x002108F2 - 0x002108FA (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108F2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108F2: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002108FA
 * Original: 0x002108FA - 0x00210904 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002108FA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002108FA: ;
    ecx = 0x2E5774;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210904
 * Original: 0x00210904 - 0x0021090C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210904(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210904: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021090C
 * Original: 0x0021090C - 0x00210916 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021090C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021090C: ;
    ecx = 0x2E5790;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210916
 * Original: 0x00210916 - 0x0021091E (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210916(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210916: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021091E
 * Original: 0x0021091E - 0x00210928 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021091E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021091E: ;
    ecx = 0x2E57AC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210928
 * Original: 0x00210928 - 0x00210930 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210928(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210928: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210930
 * Original: 0x00210930 - 0x0021093A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210930(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210930: ;
    ecx = 0x2E57C8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021093A
 * Original: 0x0021093A - 0x00210942 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021093A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021093A: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210942
 * Original: 0x00210942 - 0x0021094C (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210942(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210942: ;
    ecx = 0x2E57E4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021094C
 * Original: 0x0021094C - 0x00210954 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021094C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021094C: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210954
 * Original: 0x00210954 - 0x0021095E (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210954(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210954: ;
    ecx = 0x2E5800;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_0021095E
 * Original: 0x0021095E - 0x00210966 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021095E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021095E: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210966
 * Original: 0x00210966 - 0x00210970 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210966(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210966: ;
    ecx = 0x2E581C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210970
 * Original: 0x00210970 - 0x00210978 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210970(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210970: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210978
 * Original: 0x00210978 - 0x00210982 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210978(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210978: ;
    ecx = 0x2E5838;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210982
 * Original: 0x00210982 - 0x0021098A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210982(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210982: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021098A
 * Original: 0x0021098A - 0x00210994 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021098A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021098A: ;
    ecx = 0x2E5854;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210994
 * Original: 0x00210994 - 0x0021099C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210994(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210994: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_0021099C
 * Original: 0x0021099C - 0x002109A6 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021099C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021099C: ;
    ecx = 0x2E5870;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002109A6
 * Original: 0x002109A6 - 0x002109AE (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109A6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109A6: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002109AE
 * Original: 0x002109AE - 0x002109B8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109AE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109AE: ;
    ecx = 0x2E588C;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002109B8
 * Original: 0x002109B8 - 0x002109C0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109B8: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002109C0
 * Original: 0x002109C0 - 0x002109CA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109C0: ;
    ecx = 0x2E58A8;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002109CA
 * Original: 0x002109CA - 0x002109D2 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109CA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109CA: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002109D2
 * Original: 0x002109D2 - 0x002109DC (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109D2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109D2: ;
    ecx = 0x2E58C4;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002109DC
 * Original: 0x002109DC - 0x002109E4 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109DC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109DC: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002109E4
 * Original: 0x002109E4 - 0x002109EE (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109E4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109E4: ;
    ecx = 0x2E58E0;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_002109EE
 * Original: 0x002109EE - 0x002109F6 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109EE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109EE: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002109F6
 * Original: 0x002109F6 - 0x00210A00 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002109F6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002109F6: ;
    ecx = 0x2E58FC;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210A00
 * Original: 0x00210A00 - 0x00210A08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A00: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210A08
 * Original: 0x00210A08 - 0x00210A12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A08: ;
    ecx = 0x2E5918;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210A12
 * Original: 0x00210A12 - 0x00210A1A (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A12(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A12: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210A1A
 * Original: 0x00210A1A - 0x00210A24 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A1A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A1A: ;
    ecx = 0x2E5934;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}

/**
 * sub_00210A24
 * Original: 0x00210A24 - 0x00210A2C (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A24(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A24: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00210A2C
 * Original: 0x00210A2C - 0x00210A36 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00210A2C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00210A2C: ;
    ecx = 0x2E5950;
    g_seh_ebp = ebp; sub_00043AD0(); return; /* tail jmp 0x00043AD0 */

}
