/**
 * The Simpsons Hit & Run - Recompiled code chunk 70
 * Functions: 250 (0x00217A68 - 0x00218863)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_00217A68
 * Original: 0x00217A68 - 0x00217A72 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217A68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217A68: ;
    eax = 0x2BD854;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217A80
 * Original: 0x00217A80 - 0x00217A8B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217A80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217A80: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217A89u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217A89: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217A8B
 * Original: 0x00217A8B - 0x00217A95 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217A8B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217A8B: ;
    eax = 0x2BD878;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217AA0
 * Original: 0x00217AA0 - 0x00217AAB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217AA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217AA0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217AA9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217AA9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217AAB
 * Original: 0x00217AAB - 0x00217AB5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217AAB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217AAB: ;
    eax = 0x2BD89C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217AC0
 * Original: 0x00217AC0 - 0x00217ACB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217AC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217AC0: ;
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217AC9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217AC9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217ACB
 * Original: 0x00217ACB - 0x00217AD5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217ACB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217ACB: ;
    eax = 0x2BD8C0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217AE0
 * Original: 0x00217AE0 - 0x00217AE8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217AE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217AE0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00217AE8
 * Original: 0x00217AE8 - 0x00217AF2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217AE8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217AE8: ;
    eax = 0x2BD8E4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217B00
 * Original: 0x00217B00 - 0x00217B08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B00: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00217B08
 * Original: 0x00217B08 - 0x00217B13 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B08: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217B11u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217B11: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217B13
 * Original: 0x00217B13 - 0x00217B1D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B13(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B13: ;
    eax = 0x2BD910;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217B20
 * Original: 0x00217B20 - 0x00217B28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00072D70(); return; /* tail jmp 0x00072D70 */

}

/**
 * sub_00217B28
 * Original: 0x00217B28 - 0x00217B32 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B28: ;
    eax = 0x2BD934;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217B40
 * Original: 0x00217B40 - 0x00217B4B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B40: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217B49u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217B49: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217B4B
 * Original: 0x00217B4B - 0x00217B55 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B4B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B4B: ;
    eax = 0x2BD958;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217B60
 * Original: 0x00217B60 - 0x00217B68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B60: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013EDE0(); return; /* tail jmp 0x0013EDE0 */

}

/**
 * sub_00217B68
 * Original: 0x00217B68 - 0x00217B72 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B68: ;
    eax = 0x2BD97C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217B80
 * Original: 0x00217B80 - 0x00217B8B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B80: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217B89u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217B89: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217B8B
 * Original: 0x00217B8B - 0x00217B95 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217B8B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217B8B: ;
    eax = 0x2BD9A0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217BA0
 * Original: 0x00217BA0 - 0x00217BA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BA0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013EDE0(); return; /* tail jmp 0x0013EDE0 */

}

/**
 * sub_00217BA8
 * Original: 0x00217BA8 - 0x00217BB2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BA8: ;
    eax = 0x2BD9C4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217BC0
 * Original: 0x00217BC0 - 0x00217BCB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BC0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217BC9u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217BC9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217BCB
 * Original: 0x00217BCB - 0x00217BD5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BCB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BCB: ;
    eax = 0x2BD9E8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217BE0
 * Original: 0x00217BE0 - 0x00217BEB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BE0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217BE9u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217BE9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217BEB
 * Original: 0x00217BEB - 0x00217BF5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217BEB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217BEB: ;
    eax = 0x2BDA0C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217C00
 * Original: 0x00217C00 - 0x00217C08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C00: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013D440(); return; /* tail jmp 0x0013D440 */

}

/**
 * sub_00217C08
 * Original: 0x00217C08 - 0x00217C12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C08: ;
    eax = 0x2BDA30;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217C20
 * Original: 0x00217C20 - 0x00217C28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013DFC0(); return; /* tail jmp 0x0013DFC0 */

}

/**
 * sub_00217C28
 * Original: 0x00217C28 - 0x00217C32 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C28: ;
    eax = 0x2BDA54;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217C40
 * Original: 0x00217C40 - 0x00217C4B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C40: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217C49u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217C49: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217C4B
 * Original: 0x00217C4B - 0x00217C55 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C4B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C4B: ;
    eax = 0x2BDA78;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217C60
 * Original: 0x00217C60 - 0x00217C68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C60: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013DFC0(); return; /* tail jmp 0x0013DFC0 */

}

/**
 * sub_00217C68
 * Original: 0x00217C68 - 0x00217C72 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C68: ;
    eax = 0x2BDA9C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217C80
 * Original: 0x00217C80 - 0x00217C8B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C80: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217C89u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217C89: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217C8B
 * Original: 0x00217C8B - 0x00217C95 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217C8B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217C8B: ;
    eax = 0x2BDAC0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217CA0
 * Original: 0x00217CA0 - 0x00217CA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CA0: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00217CA8
 * Original: 0x00217CA8 - 0x00217CB0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CA8: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00217CB0
 * Original: 0x00217CB0 - 0x00217CBA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CB0: ;
    eax = 0x2BDAEC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217CC0
 * Original: 0x00217CC0 - 0x00217CC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CC0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0013EDE0(); return; /* tail jmp 0x0013EDE0 */

}

/**
 * sub_00217CC8
 * Original: 0x00217CC8 - 0x00217CD2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CC8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CC8: ;
    eax = 0x2BDB10;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217CE0
 * Original: 0x00217CE0 - 0x00217CEB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CE0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217CE9u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217CE9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217CEB
 * Original: 0x00217CEB - 0x00217CF5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217CEB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217CEB: ;
    eax = 0x2BDB34;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217D00
 * Original: 0x00217D00 - 0x00217D08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D00: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00072D70(); return; /* tail jmp 0x00072D70 */

}

/**
 * sub_00217D08
 * Original: 0x00217D08 - 0x00217D12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D08: ;
    eax = 0x2BDB58;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217D20
 * Original: 0x00217D20 - 0x00217D28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00217D28
 * Original: 0x00217D28 - 0x00217D32 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D28: ;
    eax = 0x2BDB7C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217D40
 * Original: 0x00217D40 - 0x00217D48 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D40: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166B70(); return; /* tail jmp 0x00166B70 */

}

/**
 * sub_00217D48
 * Original: 0x00217D48 - 0x00217D52 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D48(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D48: ;
    eax = 0x2BDBA0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217D60
 * Original: 0x00217D60 - 0x00217D68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D60: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166AB0(); return; /* tail jmp 0x00166AB0 */

}

/**
 * sub_00217D68
 * Original: 0x00217D68 - 0x00217D73 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D68: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217D71u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217D71: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217D73
 * Original: 0x00217D73 - 0x00217D7D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D73(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D73: ;
    eax = 0x2BDBCC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217D80
 * Original: 0x00217D80 - 0x00217D88 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D80: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166AB0(); return; /* tail jmp 0x00166AB0 */

}

/**
 * sub_00217D88
 * Original: 0x00217D88 - 0x00217D92 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217D88(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217D88: ;
    eax = 0x2BDBF0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217DA0
 * Original: 0x00217DA0 - 0x00217DA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DA0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166D50(); return; /* tail jmp 0x00166D50 */

}

/**
 * sub_00217DA8
 * Original: 0x00217DA8 - 0x00217DB3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DA8: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217DB1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217DB1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217DB3
 * Original: 0x00217DB3 - 0x00217DBD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DB3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DB3: ;
    eax = 0x2BDC1C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217DC0
 * Original: 0x00217DC0 - 0x00217DC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DC0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166D50(); return; /* tail jmp 0x00166D50 */

}

/**
 * sub_00217DC8
 * Original: 0x00217DC8 - 0x00217DD2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DC8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DC8: ;
    eax = 0x2BDC40;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217DE0
 * Original: 0x00217DE0 - 0x00217DE8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DE0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166C20(); return; /* tail jmp 0x00166C20 */

}

/**
 * sub_00217DE8
 * Original: 0x00217DE8 - 0x00217DF3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DE8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DE8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217DF1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217DF1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217DF3
 * Original: 0x00217DF3 - 0x00217DFD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217DF3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217DF3: ;
    eax = 0x2BDC6C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217E00
 * Original: 0x00217E00 - 0x00217E08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E00: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00166C20(); return; /* tail jmp 0x00166C20 */

}

/**
 * sub_00217E08
 * Original: 0x00217E08 - 0x00217E12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E08: ;
    eax = 0x2BDC90;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217E20
 * Original: 0x00217E20 - 0x00217E2E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E20: ;
    eax = MEM32(ebp + -176);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E2Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E2C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E2E
 * Original: 0x00217E2E - 0x00217E38 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E2E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E2E: ;
    eax = 0x2BDCB4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217E40
 * Original: 0x00217E40 - 0x00217E4B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E40: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E49u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E49: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E4B
 * Original: 0x00217E4B - 0x00217E56 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E4B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E4B: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E54u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E54: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E56
 * Original: 0x00217E56 - 0x00217E60 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E56(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E56: ;
    eax = 0x2BDCE0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217E60
 * Original: 0x00217E60 - 0x00217E6E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E60: ;
    eax = MEM32(ebp + -276);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E6Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E6C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E6E
 * Original: 0x00217E6E - 0x00217E78 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E6E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E6E: ;
    eax = 0x2BDD04;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217E80
 * Original: 0x00217E80 - 0x00217E8E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E80: ;
    eax = MEM32(ebp + -188);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E8Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E8C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E8E
 * Original: 0x00217E8E - 0x00217E9C (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E8E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E8E: ;
    eax = MEM32(ebp + -188);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217E9Au); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217E9A: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217E9C
 * Original: 0x00217E9C - 0x00217EA6 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217E9C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217E9C: ;
    eax = 0x2BDD30;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217EB0
 * Original: 0x00217EB0 - 0x00217EB8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217EB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217EB0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00217EB8
 * Original: 0x00217EB8 - 0x00217EC2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217EB8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217EB8: ;
    eax = 0x2BDD54;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217ED0
 * Original: 0x00217ED0 - 0x00217EDB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217ED0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217ED0: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217ED9u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217ED9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217EDB
 * Original: 0x00217EDB - 0x00217EE5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217EDB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217EDB: ;
    eax = 0x2BDD78;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217EF0
 * Original: 0x00217EF0 - 0x00217EF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217EF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217EF0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00072D70(); return; /* tail jmp 0x00072D70 */

}

/**
 * sub_00217EF8
 * Original: 0x00217EF8 - 0x00217F02 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217EF8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217EF8: ;
    eax = 0x2BDD9C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217F10
 * Original: 0x00217F10 - 0x00217F18 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F10: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00217F18
 * Original: 0x00217F18 - 0x00217F22 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F18(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F18: ;
    eax = 0x2BDDC0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217F30
 * Original: 0x00217F30 - 0x00217F38 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F30: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0016C6D0(); return; /* tail jmp 0x0016C6D0 */

}

/**
 * sub_00217F38
 * Original: 0x00217F38 - 0x00217F42 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F38(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F38: ;
    eax = 0x2BDDE4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217F50
 * Original: 0x00217F50 - 0x00217F58 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F50: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0016A3D0(); return; /* tail jmp 0x0016A3D0 */

}

/**
 * sub_00217F58
 * Original: 0x00217F58 - 0x00217F62 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F58(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F58: ;
    eax = 0x2BDE08;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217F70
 * Original: 0x00217F70 - 0x00217F7B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F70: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217F79u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217F79: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217F7B
 * Original: 0x00217F7B - 0x00217F86 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F7B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F7B: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217F84u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217F84: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217F86
 * Original: 0x00217F86 - 0x00217F91 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F86(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F86: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217F8Fu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217F8F: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217F91
 * Original: 0x00217F91 - 0x00217F9C (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F91(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F91: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217F9Au); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217F9A: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217F9C
 * Original: 0x00217F9C - 0x00217FA7 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217F9C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217F9C: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217FA5u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217FA5: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217FA7
 * Original: 0x00217FA7 - 0x00217FB1 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FA7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FA7: ;
    eax = 0x2BDE4C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217FC0
 * Original: 0x00217FC0 - 0x00217FCB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FC0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217FC9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217FC9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217FCB
 * Original: 0x00217FCB - 0x00217FD5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FCB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FCB: ;
    eax = 0x2BDE70;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00217FE0
 * Original: 0x00217FE0 - 0x00217FE8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FE0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0016A3D0(); return; /* tail jmp 0x0016A3D0 */

}

/**
 * sub_00217FE8
 * Original: 0x00217FE8 - 0x00217FF3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FE8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FE8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00217FF1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00217FF1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00217FF3
 * Original: 0x00217FF3 - 0x00217FFD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00217FF3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00217FF3: ;
    eax = 0x2BDE9C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218000
 * Original: 0x00218000 - 0x0021800B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218000(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218000: ;
    eax = MEM32(ebp + -56);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218009u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218009: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021800B
 * Original: 0x0021800B - 0x00218015 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021800B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021800B: ;
    eax = 0x2BDEC0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218020
 * Original: 0x00218020 - 0x0021802B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218020(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218020: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218029u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218029: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021802B
 * Original: 0x0021802B - 0x00218035 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021802B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021802B: ;
    eax = 0x2BDEE4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218040
 * Original: 0x00218040 - 0x0021804B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218040(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218040: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218049u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218049: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021804B
 * Original: 0x0021804B - 0x00218055 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021804B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021804B: ;
    eax = 0x2BDF08;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218060
 * Original: 0x00218060 - 0x00218068 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218060(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218060: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_001705E0(); return; /* tail jmp 0x001705E0 */

}

/**
 * sub_00218068
 * Original: 0x00218068 - 0x00218072 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218068(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218068: ;
    eax = 0x2BDF2C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218080
 * Original: 0x00218080 - 0x00218088 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218080(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218080: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0016BFE0(); return; /* tail jmp 0x0016BFE0 */

}

/**
 * sub_00218088
 * Original: 0x00218088 - 0x00218092 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218088(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218088: ;
    eax = 0x2BDF50;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002180A0
 * Original: 0x002180A0 - 0x002180A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180A0: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_0016BFE0(); return; /* tail jmp 0x0016BFE0 */

}

/**
 * sub_002180A8
 * Original: 0x002180A8 - 0x002180B3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180A8: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002180B1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002180B1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002180B3
 * Original: 0x002180B3 - 0x002180BE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180B3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180B3: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002180BCu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002180BC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002180BE
 * Original: 0x002180BE - 0x002180C9 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180BE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180BE: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002180C7u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002180C7: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002180C9
 * Original: 0x002180C9 - 0x002180D3 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180C9(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180C9: ;
    eax = 0x2BDF8C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002180E0
 * Original: 0x002180E0 - 0x002180E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00170A40(); return; /* tail jmp 0x00170A40 */

}

/**
 * sub_002180E8
 * Original: 0x002180E8 - 0x002180F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002180E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002180E8: ;
    eax = 0x2BDFB0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218100
 * Original: 0x00218100 - 0x00218108 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218100(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218100: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00171720(); return; /* tail jmp 0x00171720 */

}

/**
 * sub_00218108
 * Original: 0x00218108 - 0x00218112 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218108(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218108: ;
    eax = 0x2BDFD4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218120
 * Original: 0x00218120 - 0x0021812B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218120(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218120: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218129u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218129: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021812B
 * Original: 0x0021812B - 0x00218135 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021812B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021812B: ;
    eax = 0x2BDFF8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218140
 * Original: 0x00218140 - 0x00218148 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218140(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218140: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00153410(); return; /* tail jmp 0x00153410 */

}

/**
 * sub_00218148
 * Original: 0x00218148 - 0x00218150 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218148(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218148: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00218150
 * Original: 0x00218150 - 0x0021815A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218150(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218150: ;
    eax = 0x2BE024;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218160
 * Original: 0x00218160 - 0x0021816B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218160(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218160: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218169u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218169: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021816B
 * Original: 0x0021816B - 0x00218176 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021816B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021816B: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218174u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218174: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218176
 * Original: 0x00218176 - 0x00218181 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218176(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218176: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021817Fu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021817F: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218181
 * Original: 0x00218181 - 0x0021818B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218181(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218181: ;
    eax = 0x2BE058;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218190
 * Original: 0x00218190 - 0x00218198 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218190: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00218198
 * Original: 0x00218198 - 0x002181A2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218198(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218198: ;
    eax = 0x2BE07C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002181B0
 * Original: 0x002181B0 - 0x002181B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181B0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_002181B8
 * Original: 0x002181B8 - 0x002181C2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181B8: ;
    eax = 0x2BE0A0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002181D0
 * Original: 0x002181D0 - 0x002181D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181D0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_002181D8
 * Original: 0x002181D8 - 0x002181E3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181D8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181D8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002181E1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002181E1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002181E3
 * Original: 0x002181E3 - 0x002181EE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181E3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181E3: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002181ECu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002181EC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002181EE
 * Original: 0x002181EE - 0x002181F8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002181EE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002181EE: ;
    eax = 0x2BE0D4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218200
 * Original: 0x00218200 - 0x00218208 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218200: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218208
 * Original: 0x00218208 - 0x00218212 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218208(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218208: ;
    eax = 0x2BE0F8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218220
 * Original: 0x00218220 - 0x00218228 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218220(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218220: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218228
 * Original: 0x00218228 - 0x00218232 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218228(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218228: ;
    eax = 0x2BE11C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218240
 * Original: 0x00218240 - 0x00218248 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218240(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218240: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218248
 * Original: 0x00218248 - 0x00218252 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218248(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218248: ;
    eax = 0x2BE140;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218260
 * Original: 0x00218260 - 0x00218268 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218260(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218260: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218268
 * Original: 0x00218268 - 0x00218272 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218268(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218268: ;
    eax = 0x2BE164;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218280
 * Original: 0x00218280 - 0x00218288 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218280(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218280: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218288
 * Original: 0x00218288 - 0x00218292 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218288(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218288: ;
    eax = 0x2BE188;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002182A0
 * Original: 0x002182A0 - 0x002182A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182A0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_002182A8
 * Original: 0x002182A8 - 0x002182B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182A8: ;
    eax = 0x2BE1AC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002182C0
 * Original: 0x002182C0 - 0x002182C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182C0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017CAA0(); return; /* tail jmp 0x0017CAA0 */

}

/**
 * sub_002182C8
 * Original: 0x002182C8 - 0x002182D2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182C8: ;
    eax = 0x2BE1D0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002182E0
 * Original: 0x002182E0 - 0x002182E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_002182E8
 * Original: 0x002182E8 - 0x002182F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002182E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002182E8: ;
    eax = 0x2BE1F4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218300
 * Original: 0x00218300 - 0x00218308 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218300(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218300: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218308
 * Original: 0x00218308 - 0x00218312 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218308(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218308: ;
    eax = 0x2BE218;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218320
 * Original: 0x00218320 - 0x0021832B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218320: ;
    eax = MEM32(ebp + -44);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218329u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218329: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021832B
 * Original: 0x0021832B - 0x00218335 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021832B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021832B: ;
    eax = 0x2BE23C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218340
 * Original: 0x00218340 - 0x00218348 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218340(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218340: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218348
 * Original: 0x00218348 - 0x00218352 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218348(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218348: ;
    eax = 0x2BE260;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218360
 * Original: 0x00218360 - 0x0021836B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218360(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218360: ;
    eax = MEM32(ebp + -44);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218369u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218369: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021836B
 * Original: 0x0021836B - 0x00218375 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021836B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021836B: ;
    eax = 0x2BE284;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218380
 * Original: 0x00218380 - 0x00218388 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218380(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218380: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_00218388
 * Original: 0x00218388 - 0x00218392 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218388(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218388: ;
    eax = 0x2BE2A8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002183A0
 * Original: 0x002183A0 - 0x002183A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183A0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0017BB90(); return; /* tail jmp 0x0017BB90 */

}

/**
 * sub_002183A8
 * Original: 0x002183A8 - 0x002183B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183A8: ;
    eax = 0x2BE2CC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002183C0
 * Original: 0x002183C0 - 0x002183CA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183C0: ;
    eax = 0x2BE31C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002183D0
 * Original: 0x002183D0 - 0x002183DA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183D0: ;
    eax = 0x2BE36C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002183E0
 * Original: 0x002183E0 - 0x002183E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_001AE720(); return; /* tail jmp 0x001AE720 */

}

/**
 * sub_002183E8
 * Original: 0x002183E8 - 0x002183F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002183E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002183E8: ;
    eax = 0x2BE390;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218400
 * Original: 0x00218400 - 0x00218408 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218400(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218400: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0012BAF0(); return; /* tail jmp 0x0012BAF0 */

}

/**
 * sub_00218408
 * Original: 0x00218408 - 0x00218413 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218408(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218408: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218411u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218411: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218413
 * Original: 0x00218413 - 0x00218420 (13 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218413(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218413: ;
    eax = 0x2BE3BC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218420
 * Original: 0x00218420 - 0x00218428 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218420(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218420: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0012BAF0(); return; /* tail jmp 0x0012BAF0 */

}

/**
 * sub_00218428
 * Original: 0x00218428 - 0x00218432 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218428(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218428: ;
    eax = 0x2BE3E0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218440
 * Original: 0x00218440 - 0x0021844E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218440(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218440: ;
    eax = MEM32(ebp + -540);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021844Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021844C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021844E
 * Original: 0x0021844E - 0x00218458 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021844E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021844E: ;
    eax = 0x2BE404;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218460
 * Original: 0x00218460 - 0x00218468 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218460(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218460: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0019B380(); return; /* tail jmp 0x0019B380 */

}

/**
 * sub_00218468
 * Original: 0x00218468 - 0x00218473 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218468(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218468: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0019E2C0(); return; /* tail jmp 0x0019E2C0 */

}

/**
 * sub_00218473
 * Original: 0x00218473 - 0x0021847D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218473(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218473: ;
    eax = 0x2BE430;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218480
 * Original: 0x00218480 - 0x00218488 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218480(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218480: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00218488
 * Original: 0x00218488 - 0x00218492 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218488(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218488: ;
    eax = 0x2BE454;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002184A0
 * Original: 0x002184A0 - 0x002184A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184A0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_002184A8
 * Original: 0x002184A8 - 0x002184B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184A8: ;
    eax = 0x2BE478;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002184C0
 * Original: 0x002184C0 - 0x002184C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184C0: ;
    ecx = MEM32(ebp + -40);
    g_seh_ebp = ebp; sub_0019B380(); return; /* tail jmp 0x0019B380 */

}

/**
 * sub_002184C8
 * Original: 0x002184C8 - 0x002184D3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184C8: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 8;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0019E2C0(); return; /* tail jmp 0x0019E2C0 */

}

/**
 * sub_002184D3
 * Original: 0x002184D3 - 0x002184DE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184D3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184D3: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002184DCu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002184DC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002184DE
 * Original: 0x002184DE - 0x002184E8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184DE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184DE: ;
    eax = 0x2BE4AC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002184F0
 * Original: 0x002184F0 - 0x002184F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184F0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_002184F8
 * Original: 0x002184F8 - 0x00218503 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002184F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002184F8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218501u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218501: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218503
 * Original: 0x00218503 - 0x0021850D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218503(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218503: ;
    eax = 0x2BE4D8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218510
 * Original: 0x00218510 - 0x00218518 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218510(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218510: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218518
 * Original: 0x00218518 - 0x00218523 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218518(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218518: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218521u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218521: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218523
 * Original: 0x00218523 - 0x0021852D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218523(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218523: ;
    eax = 0x2BE504;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218530
 * Original: 0x00218530 - 0x0021853B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218530(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218530: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218539u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218539: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021853B
 * Original: 0x0021853B - 0x00218545 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021853B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021853B: ;
    eax = 0x2BE528;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218550
 * Original: 0x00218550 - 0x0021855E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218550(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218550: ;
    eax = MEM32(ebp + -2336);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021855Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021855C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021855E
 * Original: 0x0021855E - 0x00218568 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021855E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021855E: ;
    eax = 0x2BE54C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218570
 * Original: 0x00218570 - 0x0021857E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218570(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218570: ;
    eax = MEM32(ebp + -2636);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021857Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021857C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021857E
 * Original: 0x0021857E - 0x00218588 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021857E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021857E: ;
    eax = 0x2BE570;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218590
 * Original: 0x00218590 - 0x00218598 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218590(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218590: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218598
 * Original: 0x00218598 - 0x002185A3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218598(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218598: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0019E2C0(); return; /* tail jmp 0x0019E2C0 */

}

/**
 * sub_002185A3
 * Original: 0x002185A3 - 0x002185AD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185A3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185A3: ;
    eax = 0x2BE59C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002185B0
 * Original: 0x002185B0 - 0x002185B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185B0: ;
    ecx = MEM32(ebp + -40);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_002185B8
 * Original: 0x002185B8 - 0x002185C3 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185B8: ;
    ecx = MEM32(ebp + -40);
    _fb = (uint32_t)(0x14) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x14;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_0019E2C0(); return; /* tail jmp 0x0019E2C0 */

}

/**
 * sub_002185C3
 * Original: 0x002185C3 - 0x002185CD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185C3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185C3: ;
    eax = 0x2BE5C8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002185D0
 * Original: 0x002185D0 - 0x002185D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185D0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_002185D8
 * Original: 0x002185D8 - 0x002185E2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185D8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185D8: ;
    eax = 0x2BE5EC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002185F0
 * Original: 0x002185F0 - 0x002185F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185F0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_002185F8
 * Original: 0x002185F8 - 0x00218602 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002185F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002185F8: ;
    eax = 0x2BE610;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218610
 * Original: 0x00218610 - 0x00218618 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218610(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218610: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218618
 * Original: 0x00218618 - 0x00218623 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218618(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218618: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218621u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218621: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218623
 * Original: 0x00218623 - 0x0021862E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218623(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218623: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021862Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021862C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021862E
 * Original: 0x0021862E - 0x00218639 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021862E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021862E: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218637u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218637: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218639
 * Original: 0x00218639 - 0x00218644 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218639(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218639: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218642u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218642: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218644
 * Original: 0x00218644 - 0x0021864E (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218644(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218644: ;
    eax = 0x2BE654;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218650
 * Original: 0x00218650 - 0x0021865B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218650(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218650: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218659u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218659: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021865B
 * Original: 0x0021865B - 0x00218665 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021865B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021865B: ;
    eax = 0x2BE678;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218670
 * Original: 0x00218670 - 0x0021867E (14 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218670(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218670: ;
    eax = MEM32(ebp + -796);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021867Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021867C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021867E
 * Original: 0x0021867E - 0x00218688 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021867E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021867E: ;
    eax = 0x2BE69C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218690
 * Original: 0x00218690 - 0x00218698 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218690(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218690: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218698
 * Original: 0x00218698 - 0x002186A2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218698(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218698: ;
    eax = 0x2BE6C0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002186B0
 * Original: 0x002186B0 - 0x002186B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186B0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_002186B8
 * Original: 0x002186B8 - 0x002186C2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186B8: ;
    eax = 0x2BE6E4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002186D0
 * Original: 0x002186D0 - 0x002186D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186D0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_002186D8
 * Original: 0x002186D8 - 0x002186E3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186D8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186D8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002186E1u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002186E1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002186E3
 * Original: 0x002186E3 - 0x002186ED (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186E3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186E3: ;
    eax = 0x2BE710;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002186F0
 * Original: 0x002186F0 - 0x002186FB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186F0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002186F9u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002186F9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002186FB
 * Original: 0x002186FB - 0x00218705 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002186FB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002186FB: ;
    eax = 0x2BE734;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218700
 * Original: 0x00218700 - 0x00218710 (16 bytes, 1 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218700(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218700: ;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218710
 * Original: 0x00218710 - 0x00218718 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218710(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218710: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218718
 * Original: 0x00218718 - 0x00218722 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218718(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218718: ;
    eax = 0x2BE758;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218730
 * Original: 0x00218730 - 0x0021873B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218730(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218730: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218739u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218739: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021873B
 * Original: 0x0021873B - 0x00218745 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021873B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021873B: ;
    eax = 0x2BE77C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218750
 * Original: 0x00218750 - 0x00218758 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218750(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218750: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00218758
 * Original: 0x00218758 - 0x00218763 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218758(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218758: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218761u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218761: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218763
 * Original: 0x00218763 - 0x0021876E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218763(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218763: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021876Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021876C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021876E
 * Original: 0x0021876E - 0x00218779 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021876E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021876E: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218777u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218777: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218779
 * Original: 0x00218779 - 0x00218784 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218779(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218779: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218782u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218782: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218784
 * Original: 0x00218784 - 0x0021878F (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218784(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218784: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021878Du); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021878D: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021878F
 * Original: 0x0021878F - 0x0021879A (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021878F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021878F: ;
    eax = MEM32(ebp + 0xC);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218798u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218798: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021879A
 * Original: 0x0021879A - 0x002187A4 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021879A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021879A: ;
    eax = 0x2BE7E0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002187B0
 * Original: 0x002187B0 - 0x002187B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187B0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_002187B8
 * Original: 0x002187B8 - 0x002187C2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187B8: ;
    eax = 0x2BE804;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002187D0
 * Original: 0x002187D0 - 0x002187D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187D0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_002187D8
 * Original: 0x002187D8 - 0x002187E2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187D8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187D8: ;
    eax = 0x2BE828;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002187F0
 * Original: 0x002187F0 - 0x002187F8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187F0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187F0: ;
    ecx = MEM32(ebp + -28);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_002187F8
 * Original: 0x002187F8 - 0x00218802 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002187F8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002187F8: ;
    eax = 0x2BE84C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218810
 * Original: 0x00218810 - 0x00218818 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218810(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218810: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218818
 * Original: 0x00218818 - 0x00218822 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218818(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218818: ;
    eax = 0x2BE870;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218830
 * Original: 0x00218830 - 0x00218838 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218830(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218830: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00130940(); return; /* tail jmp 0x00130940 */

}

/**
 * sub_00218838
 * Original: 0x00218838 - 0x00218842 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218838(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218838: ;
    eax = 0x2BE894;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00218850
 * Original: 0x00218850 - 0x00218858 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218850(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218850: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_0014F700(); return; /* tail jmp 0x0014F700 */

}

/**
 * sub_00218858
 * Original: 0x00218858 - 0x00218863 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218858(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218858: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00218861u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00218861: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00218863
 * Original: 0x00218863 - 0x0021886E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00218863(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00218863: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021886Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021886C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}
