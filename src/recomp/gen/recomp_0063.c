/**
 * The Simpsons Hit & Run - Recompiled code chunk 63
 * Functions: 250 (0x00211733 - 0x002124E0)
 */

#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"
#include <math.h>

/**
 * sub_00211733
 * Original: 0x00211733 - 0x0021173D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211733(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211733: ;
    eax = 0x2B6AAC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211740
 * Original: 0x00211740 - 0x00211748 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211740(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211740: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211748
 * Original: 0x00211748 - 0x00211752 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211748(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211748: ;
    eax = 0x2B6AD0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211760
 * Original: 0x00211760 - 0x00211768 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211760(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211760: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211768
 * Original: 0x00211768 - 0x00211772 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211768(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211768: ;
    eax = 0x2B6AF4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211780
 * Original: 0x00211780 - 0x00211788 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211780(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211780: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211788
 * Original: 0x00211788 - 0x00211793 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211788(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211788: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211791u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211791: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211793
 * Original: 0x00211793 - 0x0021179D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211793(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211793: ;
    eax = 0x2B6B20;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002117A0
 * Original: 0x002117A0 - 0x002117A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117A0: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_002117A8
 * Original: 0x002117A8 - 0x002117B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117A8: ;
    eax = 0x2B6B44;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002117C0
 * Original: 0x002117C0 - 0x002117C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117C0: ;
    ecx = MEM32(ebp + -36);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_002117C8
 * Original: 0x002117C8 - 0x002117D3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117C8: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002117D1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002117D1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002117D3
 * Original: 0x002117D3 - 0x002117DD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117D3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117D3: ;
    eax = 0x2B6B70;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002117E0
 * Original: 0x002117E0 - 0x002117E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_002117E8
 * Original: 0x002117E8 - 0x002117F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002117E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002117E8: ;
    eax = 0x2B6B94;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211800
 * Original: 0x00211800 - 0x00211808 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211800(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211800: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211808
 * Original: 0x00211808 - 0x00211812 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211808(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211808: ;
    eax = 0x2B6BB8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211820
 * Original: 0x00211820 - 0x00211828 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211820(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211820: ;
    ecx = MEM32(ebp + -36);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211828
 * Original: 0x00211828 - 0x00211832 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211828(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211828: ;
    eax = 0x2B6BDC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211840
 * Original: 0x00211840 - 0x00211848 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211840(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211840: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211848
 * Original: 0x00211848 - 0x00211857 (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211848(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211848: ;
    PUSH32(esp, 6);
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211853u); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_00211853: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211857
 * Original: 0x00211857 - 0x00211861 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211857(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211857: ;
    eax = 0x2B6C08;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211870
 * Original: 0x00211870 - 0x00211878 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211870(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211870: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211878
 * Original: 0x00211878 - 0x00211882 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211878(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211878: ;
    eax = 0x2B6C2C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211890
 * Original: 0x00211890 - 0x00211898 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211890(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211890: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00077690(); return; /* tail jmp 0x00077690 */

}

/**
 * sub_00211898
 * Original: 0x00211898 - 0x002118A6 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211898(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211898: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x16C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x16C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00013E30(); return; /* tail jmp 0x00013E30 */

}

/**
 * sub_002118A6
 * Original: 0x002118A6 - 0x002118B0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118A6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118A6: ;
    eax = 0x2B6C58;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002118B0
 * Original: 0x002118B0 - 0x002118BB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118B0: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118B9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118B9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118BB
 * Original: 0x002118BB - 0x002118C6 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118BB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118BB: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118C4u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118C4: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118C6
 * Original: 0x002118C6 - 0x002118D1 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118C6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118C6: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118CFu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118CF: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118D1
 * Original: 0x002118D1 - 0x002118DC (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118D1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118D1: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118DAu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118DA: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118DC
 * Original: 0x002118DC - 0x002118E7 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118DC(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118DC: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118E5u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118E5: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118E7
 * Original: 0x002118E7 - 0x002118F2 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118E7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118E7: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118F0u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118F0: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118F2
 * Original: 0x002118F2 - 0x002118FD (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118F2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118F2: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002118FBu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002118FB: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002118FD
 * Original: 0x002118FD - 0x00211908 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002118FD(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002118FD: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211906u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211906: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211900
 * Original: 0x00211900 - 0x00211908 (8 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211900(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211900: ;
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211906u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211906: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211908
 * Original: 0x00211908 - 0x00211913 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211908(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211908: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211911u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211911: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211913
 * Original: 0x00211913 - 0x0021191E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211913(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211913: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021191Cu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021191C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021191E
 * Original: 0x0021191E - 0x00211929 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021191E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021191E: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211927u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211927: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211929
 * Original: 0x00211929 - 0x00211934 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211929(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211929: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211932u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211932: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211934
 * Original: 0x00211934 - 0x0021193F (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211934(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211934: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021193Du); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021193D: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021193F
 * Original: 0x0021193F - 0x0021194A (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021193F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021193F: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211948u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211948: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021194A
 * Original: 0x0021194A - 0x00211955 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021194A(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021194A: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211953u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211953: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211955
 * Original: 0x00211955 - 0x00211960 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211955(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211955: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021195Eu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021195E: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211960
 * Original: 0x00211960 - 0x0021196B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211960(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211960: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211969u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211969: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021196B
 * Original: 0x0021196B - 0x00211976 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021196B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021196B: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211974u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211974: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211976
 * Original: 0x00211976 - 0x00211981 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211976(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211976: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021197Fu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021197F: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211981
 * Original: 0x00211981 - 0x0021198C (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211981(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211981: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021198Au); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021198A: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021198C
 * Original: 0x0021198C - 0x00211997 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021198C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021198C: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211995u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211995: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211997
 * Original: 0x00211997 - 0x002119A2 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211997(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211997: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002119A0u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002119A0: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002119A2
 * Original: 0x002119A2 - 0x002119AD (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119A2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119A2: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002119ABu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002119AB: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002119AD
 * Original: 0x002119AD - 0x002119B8 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119AD(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119AD: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002119B6u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002119B6: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002119B8
 * Original: 0x002119B8 - 0x002119C3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119B8: ;
    eax = MEM32(ebp + -16);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002119C1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002119C1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002119C3
 * Original: 0x002119C3 - 0x002119CD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119C3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119C3: ;
    eax = 0x2B6D3C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002119D0
 * Original: 0x002119D0 - 0x002119D8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119D0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119D0: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_00077690(); return; /* tail jmp 0x00077690 */

}

/**
 * sub_002119D8
 * Original: 0x002119D8 - 0x002119E0 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119D8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119D8: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002119E0
 * Original: 0x002119E0 - 0x002119EE (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119E0: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x16C) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x16C;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00013E30(); return; /* tail jmp 0x00013E30 */

}

/**
 * sub_002119EE
 * Original: 0x002119EE - 0x002119F8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002119EE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002119EE: ;
    eax = 0x2B6D78;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211A00
 * Original: 0x00211A00 - 0x00211A08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A00: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00089130(); return; /* tail jmp 0x00089130 */

}

/**
 * sub_00211A08
 * Original: 0x00211A08 - 0x00211A12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A08: ;
    eax = 0x2B6D9C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211A20
 * Original: 0x00211A20 - 0x00211A28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000928E0(); return; /* tail jmp 0x000928E0 */

}

/**
 * sub_00211A28
 * Original: 0x00211A28 - 0x00211A51 (41 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A28: ;
    _fa = (uint32_t)(MEM32(ebp + -16)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -16), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00211A42; /* je: equal / zero */

loc_00211A32: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x244) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x244;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + -24) = eax;
    goto loc_00211A49;

loc_00211A42: ;
    MEM32(ebp + -24) = 0;

loc_00211A49: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211A51
 * Original: 0x00211A51 - 0x00211A5F (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A51(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A51: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x2C0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x2C0)) >> 32) & 1);
    ecx = ecx + 0x2C0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0008B7D0(); return; /* tail jmp 0x0008B7D0 */

}

/**
 * sub_00211A5F
 * Original: 0x00211A5F - 0x00211A69 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A5F(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A5F: ;
    eax = 0x2B6DD0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211A70
 * Original: 0x00211A70 - 0x00211A7E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A70(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00211A70: ;
    eax = MEM32(0x2E5EDC);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x2E5EDC) = eax;
    g_eflags = (g_eflags & ~0x8C5u) | ((0) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | (((0 != 0)) ? 0x800u : 0u); /* flags across call boundary */
    esp += 4; return; /* ret */

}

/**
 * sub_00211A7E
 * Original: 0x00211A7E - 0x00211A88 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A7E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A7E: ;
    eax = 0x2B6DF4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211A90
 * Original: 0x00211A90 - 0x00211A98 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A90: ;
    ecx = MEM32(ebp + -36);
    g_seh_ebp = ebp; sub_000928E0(); return; /* tail jmp 0x000928E0 */

}

/**
 * sub_00211A98
 * Original: 0x00211A98 - 0x00211AA6 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211A98(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211A98: ;
    ecx = MEM32(ebp + -36);
    _fb = (uint32_t)(0x244) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x244;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211AA6
 * Original: 0x00211AA6 - 0x00211AB4 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AA6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AA6: ;
    ecx = MEM32(ebp + -36);
    _fb = (uint32_t)(0x2C0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x2C0)) >> 32) & 1);
    ecx = ecx + 0x2C0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0008B7D0(); return; /* tail jmp 0x0008B7D0 */

}

/**
 * sub_00211AB4
 * Original: 0x00211AB4 - 0x00211ABF (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AB4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AB4: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211ABDu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211ABD: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211ABF
 * Original: 0x00211ABF - 0x00211ACA (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211ABF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211ABF: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211AC8u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211AC8: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211ACA
 * Original: 0x00211ACA - 0x00211AD5 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211ACA(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211ACA: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211AD3u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211AD3: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211AD5
 * Original: 0x00211AD5 - 0x00211AE0 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AD5(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AD5: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211ADEu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211ADE: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211AE0
 * Original: 0x00211AE0 - 0x00211AEB (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AE0: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211AE9u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211AE9: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211AEB
 * Original: 0x00211AEB - 0x00211AF6 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AEB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AEB: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211AF4u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211AF4: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211AF6
 * Original: 0x00211AF6 - 0x00211B01 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211AF6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211AF6: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211AFFu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211AFF: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211B01
 * Original: 0x00211B01 - 0x00211B0C (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B01(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B01: ;
    eax = MEM32(ebp + -40);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211B0Au); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211B0A: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211B0C
 * Original: 0x00211B0C - 0x00211B16 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B0C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B0C: ;
    eax = 0x2B6E68;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211B20
 * Original: 0x00211B20 - 0x00211B28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B20: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211B28
 * Original: 0x00211B28 - 0x00211B32 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B28: ;
    eax = 0x2B6E8C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211B40
 * Original: 0x00211B40 - 0x00211B48 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B40: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211B48
 * Original: 0x00211B48 - 0x00211B52 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B48(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B48: ;
    eax = 0x2B6EB0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211B60
 * Original: 0x00211B60 - 0x00211B68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B60: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211B68
 * Original: 0x00211B68 - 0x00211B76 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B68: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x98) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x98;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211B76
 * Original: 0x00211B76 - 0x00211B80 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B76(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B76: ;
    eax = 0x2B6EDC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211B80
 * Original: 0x00211B80 - 0x00211B88 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B80: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211B88
 * Original: 0x00211B88 - 0x00211B92 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211B88(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211B88: ;
    eax = 0x2B6F00;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211BA0
 * Original: 0x00211BA0 - 0x00211BA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BA0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211BA8
 * Original: 0x00211BA8 - 0x00211BB2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BA8: ;
    eax = 0x2B6F24;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211BC0
 * Original: 0x00211BC0 - 0x00211BCB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BC0: ;
    ecx = ebp + -304;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211BCB
 * Original: 0x00211BCB - 0x00211BD6 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BCB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BCB: ;
    ecx = ebp + -288;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211BD6
 * Original: 0x00211BD6 - 0x00211BE1 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BD6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BD6: ;
    ecx = ebp + -296;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211BE1
 * Original: 0x00211BE1 - 0x00211BEB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BE1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BE1: ;
    eax = 0x2B6F58;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211BF0
 * Original: 0x00211BF0 - 0x00211BF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BF0: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211BF8
 * Original: 0x00211BF8 - 0x00211C02 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211BF8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211BF8: ;
    eax = 0x2B6F7C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211C10
 * Original: 0x00211C10 - 0x00211C1B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C10: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211C19u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211C19: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211C1B
 * Original: 0x00211C1B - 0x00211C25 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C1B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C1B: ;
    eax = 0x2B6FA0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211C30
 * Original: 0x00211C30 - 0x00211C38 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C30: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211C38
 * Original: 0x00211C38 - 0x00211C42 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C38(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C38: ;
    eax = 0x2B6FC4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211C50
 * Original: 0x00211C50 - 0x00211C58 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C50: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211C58
 * Original: 0x00211C58 - 0x00211C60 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C58(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C58: ;
    ecx = ebp + -32;
    g_seh_ebp = ebp; sub_0005B2A0(); return; /* tail jmp 0x0005B2A0 */

}

/**
 * sub_00211C60
 * Original: 0x00211C60 - 0x00211C68 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C60(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C60: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211C68
 * Original: 0x00211C68 - 0x00211C72 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C68(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C68: ;
    eax = 0x2B6FF8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211C80
 * Original: 0x00211C80 - 0x00211C88 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C80(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C80: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211C88
 * Original: 0x00211C88 - 0x00211C92 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211C88(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211C88: ;
    eax = 0x2B701C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211CA0
 * Original: 0x00211CA0 - 0x00211CA8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CA0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CA0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0008FB20(); return; /* tail jmp 0x0008FB20 */

}

/**
 * sub_00211CA8
 * Original: 0x00211CA8 - 0x00211CB6 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CA8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CA8: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x224) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x224;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211CB6
 * Original: 0x00211CB6 - 0x00211CC0 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CB6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CB6: ;
    eax = 0x2B7048;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211CC0
 * Original: 0x00211CC0 - 0x00211CC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CC0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0008FB20(); return; /* tail jmp 0x0008FB20 */

}

/**
 * sub_00211CC8
 * Original: 0x00211CC8 - 0x00211CF1 (41 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CC8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CC8: ;
    _fa = (uint32_t)(MEM32(ebp + -16)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -16), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00211CE2; /* je: equal / zero */

loc_00211CD2: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x224) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x224;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + -20) = eax;
    goto loc_00211CE9;

loc_00211CE2: ;
    MEM32(ebp + -20) = 0;

loc_00211CE9: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211CF1
 * Original: 0x00211CF1 - 0x00211CFB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211CF1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211CF1: ;
    eax = 0x2B7074;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211D00
 * Original: 0x00211D00 - 0x00211D08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D00: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211D08
 * Original: 0x00211D08 - 0x00211D12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D08: ;
    eax = 0x2B7098;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211D20
 * Original: 0x00211D20 - 0x00211D28 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D20: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211D28
 * Original: 0x00211D28 - 0x00211D32 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D28(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D28: ;
    eax = 0x2B70BC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211D40
 * Original: 0x00211D40 - 0x00211D48 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D40(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D40: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211D48
 * Original: 0x00211D48 - 0x00211D56 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D48(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D48: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x98) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    ecx = ecx + 0x98;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211D56
 * Original: 0x00211D56 - 0x00211D61 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D56(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D56: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211D5Fu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211D5F: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211D61
 * Original: 0x00211D61 - 0x00211D6B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D61(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D61: ;
    eax = 0x2B70F0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211D70
 * Original: 0x00211D70 - 0x00211D78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D70: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211D78
 * Original: 0x00211D78 - 0x00211DA1 (41 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211D78(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211D78: ;
    _fa = (uint32_t)(MEM32(ebp + -16)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -16), 0 (32-bit) */
    if (CMP_EQ(_fa, _fb)) goto loc_00211D92; /* je: equal / zero */

loc_00211D82: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x98) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    eax = eax + 0x98;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + -20) = eax;
    goto loc_00211D99;

loc_00211D92: ;
    MEM32(ebp + -20) = 0;

loc_00211D99: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_00044660(); return; /* tail jmp 0x00044660 */

}

/**
 * sub_00211DA1
 * Original: 0x00211DA1 - 0x00211DAB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DA1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DA1: ;
    eax = 0x2B711C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211DB0
 * Original: 0x00211DB0 - 0x00211DB8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DB0: ;
    ecx = MEM32(ebp + -52);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211DB8
 * Original: 0x00211DB8 - 0x00211DC3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DB8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DB8: ;
    eax = MEM32(ebp + -60);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211DC1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211DC1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211DC3
 * Original: 0x00211DC3 - 0x00211DCE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DC3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DC3: ;
    eax = MEM32(ebp + -60);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211DCCu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211DCC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211DCE
 * Original: 0x00211DCE - 0x00211DD8 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DCE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DCE: ;
    eax = 0x2B7150;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211DE0
 * Original: 0x00211DE0 - 0x00211DE8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DE0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DE0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211DE8
 * Original: 0x00211DE8 - 0x00211DF2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211DE8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211DE8: ;
    eax = 0x2B7174;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211E00
 * Original: 0x00211E00 - 0x00211E08 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E00: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0008FB20(); return; /* tail jmp 0x0008FB20 */

}

/**
 * sub_00211E08
 * Original: 0x00211E08 - 0x00211E12 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E08(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E08: ;
    eax = 0x2B7198;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211E20
 * Original: 0x00211E20 - 0x00211E2B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E20(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E20: ;
    ecx = ebp + -296;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211E2B
 * Original: 0x00211E2B - 0x00211E36 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E2B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E2B: ;
    ecx = ebp + -312;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211E36
 * Original: 0x00211E36 - 0x00211E41 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E36(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E36: ;
    ecx = ebp + -304;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211E41
 * Original: 0x00211E41 - 0x00211E4C (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E41(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E41: ;
    ecx = ebp + -304;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211E4C
 * Original: 0x00211E4C - 0x00211E57 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E4C(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E4C: ;
    ecx = ebp + -312;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00211E57
 * Original: 0x00211E57 - 0x00211E61 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E57(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E57: ;
    eax = 0x2B71DC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211E70
 * Original: 0x00211E70 - 0x00211E78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E70: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211E78
 * Original: 0x00211E78 - 0x00211E86 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E78(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E78: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x1BC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x1BC)) >> 32) & 1);
    ecx = ecx + 0x1BC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_000928D0(); return; /* tail jmp 0x000928D0 */

}

/**
 * sub_00211E86
 * Original: 0x00211E86 - 0x00211E94 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E86(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E86: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x1E0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x1E0)) >> 32) & 1);
    ecx = ecx + 0x1E0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211E94
 * Original: 0x00211E94 - 0x00211EA2 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211E94(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211E94: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x200)) >> 32) & 1);
    ecx = ecx + 0x200;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211EA2
 * Original: 0x00211EA2 - 0x00211EB0 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EA2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EA2: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x220) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x220)) >> 32) & 1);
    ecx = ecx + 0x220;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211EB0
 * Original: 0x00211EB0 - 0x00211EBA (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EB0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EB0: ;
    eax = 0x2B7220;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211EC0
 * Original: 0x00211EC0 - 0x00211EC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EC0: ;
    ecx = MEM32(ebp + -24);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211EC8
 * Original: 0x00211EC8 - 0x00211ED6 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EC8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EC8: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x1BC) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x1BC)) >> 32) & 1);
    ecx = ecx + 0x1BC;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_000928D0(); return; /* tail jmp 0x000928D0 */

}

/**
 * sub_00211ED6
 * Original: 0x00211ED6 - 0x00211EE4 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211ED6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211ED6: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x1E0) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x1E0)) >> 32) & 1);
    ecx = ecx + 0x1E0;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211EE4
 * Original: 0x00211EE4 - 0x00211EF2 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EE4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EE4: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x200) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x200)) >> 32) & 1);
    ecx = ecx + 0x200;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211EF2
 * Original: 0x00211EF2 - 0x00211F00 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211EF2(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211EF2: ;
    ecx = MEM32(ebp + -24);
    _fb = (uint32_t)(0x220) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x220)) >> 32) & 1);
    ecx = ecx + 0x220;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0009F9C0(); return; /* tail jmp 0x0009F9C0 */

}

/**
 * sub_00211F00
 * Original: 0x00211F00 - 0x00211F0A (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F00(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F00: ;
    eax = 0x2B7264;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211F10
 * Original: 0x00211F10 - 0x00211F1B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F10(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F10: ;
    eax = MEM32(ebp + -116);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211F19u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00211F19: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211F1B
 * Original: 0x00211F1B - 0x00211F25 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F1B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F1B: ;
    eax = 0x2B7288;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211F30
 * Original: 0x00211F30 - 0x00211F38 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F30(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F30: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00211F38
 * Original: 0x00211F38 - 0x00211F42 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F38(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F38: ;
    eax = 0x2B72AC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211F50
 * Original: 0x00211F50 - 0x00211F58 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F50(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F50: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211F58
 * Original: 0x00211F58 - 0x00211F62 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F58(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F58: ;
    eax = 0x2B72D0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211F70
 * Original: 0x00211F70 - 0x00211F78 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F70(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F70: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00081580(); return; /* tail jmp 0x00081580 */

}

/**
 * sub_00211F78
 * Original: 0x00211F78 - 0x00211F82 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F78(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F78: ;
    eax = 0x2B72F4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211F90
 * Original: 0x00211F90 - 0x00211F98 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F90(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F90: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00093E70(); return; /* tail jmp 0x00093E70 */

}

/**
 * sub_00211F98
 * Original: 0x00211F98 - 0x00211FA7 (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211F98(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211F98: ;
    PUSH32(esp, 9);
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211FA3u); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_00211FA3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211FA7
 * Original: 0x00211FA7 - 0x00211FB1 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FA7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FA7: ;
    eax = 0x2B7320;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211FC0
 * Original: 0x00211FC0 - 0x00211FC8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FC0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FC0: ;
    ecx = MEM32(ebp + -52);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211FC8
 * Original: 0x00211FC8 - 0x00211FD7 (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FC8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FC8: ;
    PUSH32(esp, 9);
    eax = MEM32(ebp + -64);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00211FD3u); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_00211FD3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00211FD7
 * Original: 0x00211FD7 - 0x00211FE1 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FD7(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FD7: ;
    eax = 0x2B734C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00211FF0
 * Original: 0x00211FF0 - 0x00211FF8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FF0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FF0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00211FF8
 * Original: 0x00211FF8 - 0x00212002 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00211FF8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00211FF8: ;
    eax = 0x2B7370;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212010
 * Original: 0x00212010 - 0x00212018 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212010(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212010: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00212018
 * Original: 0x00212018 - 0x00212022 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212018(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212018: ;
    eax = 0x2B7394;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212030
 * Original: 0x00212030 - 0x00212038 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212030(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212030: ;
    ecx = ebp + -24;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00212038
 * Original: 0x00212038 - 0x00212042 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212038(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212038: ;
    eax = 0x2B73B8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212050
 * Original: 0x00212050 - 0x00212058 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212050(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212050: ;
    ecx = MEM32(ebp + -52);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00212058
 * Original: 0x00212058 - 0x00212063 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212058(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212058: ;
    eax = MEM32(ebp + -64);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00212061u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00212061: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00212063
 * Original: 0x00212063 - 0x0021206D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212063(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212063: ;
    eax = 0x2B73E4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212070
 * Original: 0x00212070 - 0x00212078 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212070(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212070: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00093E70(); return; /* tail jmp 0x00093E70 */

}

/**
 * sub_00212078
 * Original: 0x00212078 - 0x00212087 (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212078(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212078: ;
    PUSH32(esp, 9);
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00212083u); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_00212083: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00212087
 * Original: 0x00212087 - 0x00212091 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212087(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212087: ;
    eax = 0x2B7410;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002120A0
 * Original: 0x002120A0 - 0x002120A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120A0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000986A0(); return; /* tail jmp 0x000986A0 */

}

/**
 * sub_002120A8
 * Original: 0x002120A8 - 0x002120B3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120A8: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002120B1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002120B1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002120B3
 * Original: 0x002120B3 - 0x002120BD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120B3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120B3: ;
    eax = 0x2B743C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002120C0
 * Original: 0x002120C0 - 0x002120C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120C0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000986A0(); return; /* tail jmp 0x000986A0 */

}

/**
 * sub_002120C8
 * Original: 0x002120C8 - 0x002120D2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120C8: ;
    eax = 0x2B7460;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002120E0
 * Original: 0x002120E0 - 0x002120E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120E0: ;
    ecx = ebp + -72;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_002120E8
 * Original: 0x002120E8 - 0x002120F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002120E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002120E8: ;
    eax = 0x2B7484;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212100
 * Original: 0x00212100 - 0x00212108 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212100(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212100: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00212108
 * Original: 0x00212108 - 0x00212112 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212108(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212108: ;
    eax = 0x2B74A8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212120
 * Original: 0x00212120 - 0x00212128 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212120(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212120: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000986A0(); return; /* tail jmp 0x000986A0 */

}

/**
 * sub_00212128
 * Original: 0x00212128 - 0x00212133 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212128(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212128: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00212131u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00212131: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_00212133
 * Original: 0x00212133 - 0x0021213E (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212133(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212133: ;
    eax = MEM32(ebp + 8);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x0021213Cu); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_0021213C: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021213E
 * Original: 0x0021213E - 0x00212148 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021213E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021213E: ;
    eax = 0x2B74DC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212150
 * Original: 0x00212150 - 0x00212158 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212150(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212150: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_000986A0(); return; /* tail jmp 0x000986A0 */

}

/**
 * sub_00212158
 * Original: 0x00212158 - 0x00212162 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212158(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212158: ;
    eax = 0x2B7500;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212170
 * Original: 0x00212170 - 0x00212178 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212170(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212170: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00212178
 * Original: 0x00212178 - 0x00212182 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212178(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212178: ;
    eax = 0x2B7524;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212190
 * Original: 0x00212190 - 0x00212198 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212190(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212190: ;
    ecx = MEM32(ebp + -28);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00212198
 * Original: 0x00212198 - 0x002121A3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212198(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212198: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002121A1u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002121A1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002121A3
 * Original: 0x002121A3 - 0x002121AE (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121A3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121A3: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002121ACu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002121AC: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002121AE
 * Original: 0x002121AE - 0x002121B9 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121AE(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121AE: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002121B7u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002121B7: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002121B9
 * Original: 0x002121B9 - 0x002121C4 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121B9(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121B9: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002121C2u); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002121C2: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002121C4
 * Original: 0x002121C4 - 0x002121CF (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121C4(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121C4: ;
    eax = MEM32(ebp + 0x10);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002121CDu); RECOMP_ABI_CALL(0x000522D0u, sub_000522D0); /* call 0x000522D0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002121CD: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002121CF
 * Original: 0x002121CF - 0x002121D9 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121CF(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121CF: ;
    eax = 0x2B7570;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002121E0
 * Original: 0x002121E0 - 0x002121E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_002121E8
 * Original: 0x002121E8 - 0x002121F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002121E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002121E8: ;
    eax = 0x2B7594;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212200
 * Original: 0x00212200 - 0x00212208 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212200(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212200: ;
    ecx = ebp + -40;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00212208
 * Original: 0x00212208 - 0x00212212 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212208(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212208: ;
    eax = 0x2B75B8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212220
 * Original: 0x00212220 - 0x00212228 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212220(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212220: ;
    ecx = ebp + -20;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_00212228
 * Original: 0x00212228 - 0x00212232 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212228(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212228: ;
    eax = 0x2B75DC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212240
 * Original: 0x00212240 - 0x00212248 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212240(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212240: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00212248
 * Original: 0x00212248 - 0x00212271 (41 bytes, 9 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212248(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212248: ;
    _fa = (uint32_t)(MEM32(ebp + -16)) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -16), 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_00212262; /* je: equal / zero */

loc_00212252: ;
    eax = MEM32(ebp + -16);
    _fb = (uint32_t)(0x98) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(eax) + (uint64_t)(0x98)) >> 32) & 1);
    eax = eax + 0x98;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    MEM32(ebp + -20) = eax;
    goto loc_00212269;

loc_00212262: ;
    MEM32(ebp + -20) = 0;

loc_00212269: ;
    ecx = MEM32(ebp + -20);
    g_seh_ebp = ebp; sub_0007A560(); return; /* tail jmp 0x0007A560 */

}

/**
 * sub_00212271
 * Original: 0x00212271 - 0x0021227B (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212271(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212271: ;
    eax = 0x2B7608;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212280
 * Original: 0x00212280 - 0x0021228B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212280(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212280: ;
    ecx = ebp + -304;
    g_seh_ebp = ebp; sub_0011AA50(); return; /* tail jmp 0x0011AA50 */

}

/**
 * sub_0021228B
 * Original: 0x0021228B - 0x00212296 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021228B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021228B: ;
    ecx = ebp + -328;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_00212296
 * Original: 0x00212296 - 0x002122A1 (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212296(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212296: ;
    ecx = ebp + -340;
    g_seh_ebp = ebp; sub_001D05A0(); return; /* tail jmp 0x001D05A0 */

}

/**
 * sub_002122A1
 * Original: 0x002122A1 - 0x002122AB (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122A1(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122A1: ;
    eax = 0x2B763C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002122B0
 * Original: 0x002122B0 - 0x002122B8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122B0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122B0: ;
    ecx = MEM32(ebp + -52);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_002122B8
 * Original: 0x002122B8 - 0x002122C6 (14 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122B8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122B8: ;
    ecx = MEM32(ebp + -52);
    _fb = (uint32_t)(0x98) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x98)) >> 32) & 1);
    ecx = ecx + 0x98;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_0007A560(); return; /* tail jmp 0x0007A560 */

}

/**
 * sub_002122C6
 * Original: 0x002122C6 - 0x002122D5 (15 bytes, 6 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122C6(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122C6: ;
    PUSH32(esp, 9);
    eax = MEM32(ebp + -56);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002122D1u); RECOMP_ABI_CALL(0x000522E0u, sub_000522E0); /* call 0x000522E0 */

loc_002122D1: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002122D5
 * Original: 0x002122D5 - 0x002122DF (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122D5(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122D5: ;
    eax = 0x2B7670;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002122E0
 * Original: 0x002122E0 - 0x002122EB (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122E0: ;
    ecx = ebp + -556;
    g_seh_ebp = ebp; sub_0011AA50(); return; /* tail jmp 0x0011AA50 */

}

/**
 * sub_002122EB
 * Original: 0x002122EB - 0x002122F5 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002122EB(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002122EB: ;
    eax = 0x2B7694;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212300
 * Original: 0x00212300 - 0x00212308 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212300(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212300: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00078DC0(); return; /* tail jmp 0x00078DC0 */

}

/**
 * sub_00212308
 * Original: 0x00212308 - 0x00212312 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212308(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212308: ;
    eax = 0x2B76B8;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212320
 * Original: 0x00212320 - 0x00212328 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212320(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212320: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00080AA0(); return; /* tail jmp 0x00080AA0 */

}

/**
 * sub_00212328
 * Original: 0x00212328 - 0x00212332 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212328(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212328: ;
    eax = 0x2B76DC;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212340
 * Original: 0x00212340 - 0x00212348 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212340(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212340: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_00212348
 * Original: 0x00212348 - 0x00212352 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212348(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212348: ;
    eax = 0x2B7700;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212360
 * Original: 0x00212360 - 0x00212368 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212360(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212360: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_00212368
 * Original: 0x00212368 - 0x00212372 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212368(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212368: ;
    eax = 0x2B7724;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212380
 * Original: 0x00212380 - 0x0021238E (14 bytes, 4 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212380(void)
{
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */

loc_00212380: ;
    eax = MEM32(0x2E654C);
    _cf = 0; /* logical op clears CF */
    eax = eax & 0xFFFFFFFEu;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* and result */
    MEM32(0x2E654C) = eax;
    g_eflags = (g_eflags & ~0x8C5u) | ((0) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | (((0 != 0)) ? 0x800u : 0u); /* flags across call boundary */
    esp += 4; return; /* ret */

}

/**
 * sub_0021238E
 * Original: 0x0021238E - 0x00212398 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021238E(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021238E: ;
    eax = 0x2B7748;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002123A0
 * Original: 0x002123A0 - 0x002123A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123A0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_002123A8
 * Original: 0x002123A8 - 0x002123B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123A8: ;
    eax = 0x2B776C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002123C0
 * Original: 0x002123C0 - 0x002123C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123C0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_002123C8
 * Original: 0x002123C8 - 0x002123D2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123C8: ;
    eax = 0x2B7790;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002123E0
 * Original: 0x002123E0 - 0x002123E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_002123E8
 * Original: 0x002123E8 - 0x002123F2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002123E8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002123E8: ;
    eax = 0x2B77B4;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212400
 * Original: 0x00212400 - 0x00212408 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212400(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212400: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_00212408
 * Original: 0x00212408 - 0x00212413 (11 bytes, 3 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212408(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212408: ;
    ecx = MEM32(ebp + -16);
    _fb = (uint32_t)(0x20) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(ecx) + (uint64_t)(0x20)) >> 32) & 1);
    ecx = ecx + 0x20;
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    g_eflags = (g_eflags & ~0x8C5u) | ((_cf) ? 0x1u : 0u) | ((RECOMP_PARITY8(_fa)) ? 0x4u : 0u) | (((_fa == 0)) ? 0x40u : 0u) | (((_fas < 0)) ? 0x80u : 0u) | ((((((uint32_t)(((uint32_t)~((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fb))) & ((uint32_t)((_fa - _fb)) ^ (uint32_t)(_fa)))) >> 31) != 0)) ? 0x800u : 0u); /* flags across call boundary */
    g_seh_ebp = ebp; sub_000928D0(); return; /* tail jmp 0x000928D0 */

}

/**
 * sub_00212413
 * Original: 0x00212413 - 0x0021241D (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212413(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212413: ;
    eax = 0x2B77E0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212420
 * Original: 0x00212420 - 0x00212428 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212420(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212420: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_00212428
 * Original: 0x00212428 - 0x00212432 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212428(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212428: ;
    eax = 0x2B7804;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212440
 * Original: 0x00212440 - 0x00212448 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212440(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212440: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_0009B330(); return; /* tail jmp 0x0009B330 */

}

/**
 * sub_00212448
 * Original: 0x00212448 - 0x00212452 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212448(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212448: ;
    eax = 0x2B7828;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212460
 * Original: 0x00212460 - 0x0021246B (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212460(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212460: ;
    eax = MEM32(ebp + -36);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x00212469u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_00212469: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_0021246B
 * Original: 0x0021246B - 0x00212475 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021246B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021246B: ;
    eax = 0x2B784C;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_00212480
 * Original: 0x00212480 - 0x0021248B (11 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_00212480(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_00212480: ;
    ecx = ebp + -148;
    g_seh_ebp = ebp; sub_000C61E0(); return; /* tail jmp 0x000C61E0 */

}

/**
 * sub_0021248B
 * Original: 0x0021248B - 0x00212495 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0021248B(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0021248B: ;
    eax = 0x2B7870;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002124A0
 * Original: 0x002124A0 - 0x002124A8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124A0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124A0: ;
    ecx = ebp + -28;
    g_seh_ebp = ebp; sub_001BEA70(); return; /* tail jmp 0x001BEA70 */

}

/**
 * sub_002124A8
 * Original: 0x002124A8 - 0x002124B2 (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124A8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124A8: ;
    eax = 0x2B7894;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002124C0
 * Original: 0x002124C0 - 0x002124C8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124C0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124C0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00035560(); return; /* tail jmp 0x00035560 */

}

/**
 * sub_002124C8
 * Original: 0x002124C8 - 0x002124D3 (11 bytes, 5 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124C8(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124C8: ;
    eax = MEM32(ebp + 4);
    PUSH32(esp, eax);
    g_ebp = ebp; /* frame stays current across calls */
    g_seh_ebp = ebp;
    PUSH32(esp, 0x002124D1u); RECOMP_ABI_CALL(0x00151EA0u, sub_00151EA0); /* call 0x00151EA0 */
    _cf = g_eflags & 1u; /* callee carry */

loc_002124D1: ;
    POP32(esp, ecx);
    g_ebp = ebp; g_seh_ebp = ebp; esp += 4; return; /* ret */

}

/**
 * sub_002124D3
 * Original: 0x002124D3 - 0x002124DD (10 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124D3(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124D3: ;
    eax = 0x2B78C0;
    g_seh_ebp = ebp; sub_001FABA3(); return; /* tail jmp 0x001FABA3 */

}

/**
 * sub_002124E0
 * Original: 0x002124E0 - 0x002124E8 (8 bytes, 2 insns)
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_002124E0(void)
{
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_002124E0: ;
    ecx = MEM32(ebp + -16);
    g_seh_ebp = ebp; sub_00035560(); return; /* tail jmp 0x00035560 */

}
