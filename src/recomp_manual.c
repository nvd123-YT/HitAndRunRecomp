/**
 * Manual function overrides and ICALL diagnostics
 *
 * This file provides:
 *   - recomp_lookup_manual()  : intercept specific Xbox VAs with hand-written code
 *   - recomp_icall_fail_log() : log when an indirect call target can't be resolved
 *   - ICALL trace ring buffer  : globals used by the RECOMP_ICALL macro
 *
 * The recomp pipeline generates an auto-dispatch table (recomp_lookup) that
 * resolves most function addresses. recomp_lookup_manual() is called FIRST,
 * giving you a chance to override any function with a custom implementation.
 *
 * Common reasons to add manual overrides:
 *   - Trace a function to understand call flow (wrap the generated version)
 *   - Fix a function the lifter translated incorrectly
 *   - Stub out a function that crashes (return early, set eax to a safe value)
 *   - Redirect a function to a native implementation (e.g., skip CRT init)
 *   - Intercept D3D/audio calls for custom rendering or sound
 */

#define _XOPEN_SOURCE 700   /* ucontext_t for the acc watchpoint below */
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>   /* ptrdiff_t */
#include <stdlib.h>   /* getenv (loading trace below) */
#include <string.h>   /* memset (watchpoint arm) */

/* ── ICALL trace ring buffer ───────────────────────────────── */

/*
 * These globals are written by the RECOMP_ICALL macro (defined in
 * recomp_types.h) every time an indirect call is dispatched. When a
 * crash occurs, the VEH handler or recomp_icall_fail_log() can dump
 * the last 16 call targets to help you trace what happened.
 *
 * The runtime owns them: xbox_kernel defines all three in
 * src/kernel/xbox_memory_layout.c, and recomp_types.h declares them extern.
 * Declare, do not define -- a definition here as well is a duplicate symbol,
 * and a project copied from this template failed to link on all three:
 *
 *   xbox_memory_layout.obj : error LNK2005: g_icall_count already defined
 *                            in recomp_manual.obj
 */
extern volatile uint32_t g_icall_trace[16];
extern volatile uint32_t g_icall_trace_idx;
extern volatile uint64_t g_icall_count;

typedef void (*recomp_func_t)(void);

/* ── Register state (defined in xbox_memory_layout.c) ──────── */

/* The register file is thread-local (RECOMP_TLS, see main.c and
 * recomp_types.h). A plain extern here would name the TLS template, not the
 * calling guest thread's copy, so an override writing g_eax would write
 * somewhere the generated code never reads. Spell it the same way main.c
 * does. */
#ifndef RECOMP_TLS
# if defined(_WIN32)
#  define RECOMP_TLS __declspec(thread)
# elif defined(__clang__) || defined(__GNUC__)
#  define RECOMP_TLS __thread
# else
#  define RECOMP_TLS _Thread_local
# endif
#endif
extern RECOMP_TLS uint32_t g_eax, g_ecx, g_edx, g_esp;
extern RECOMP_TLS uint32_t g_ebx, g_esi, g_edi;
extern RECOMP_TLS uint32_t g_seh_ebp;
extern ptrdiff_t g_xbox_mem_offset;

/* ── Manual function overrides ─────────────────────────────── */

/*
 * Return a function pointer to override the given Xbox VA, or NULL
 * to fall through to the auto-generated dispatch table.
 *
 * This is called on every indirect call (RECOMP_ICALL) and every
 * direct call through the dispatch table, so keep it fast. A chain
 * of if-statements on uint32_t compiles to a simple comparison
 * sequence; for large override tables, consider a sorted array
 * with binary search.
 *
 * Examples of common override patterns:
 *
 *   // Trace wrapper: log entry/exit around the generated function
 *   extern void sub_00012345(void);
 *   static void traced_sub_00012345(void) {
 *       fprintf(stderr, "[TRACE] sub_00012345 entered, eax=0x%08X\n", g_eax);
 *       sub_00012345();
 *       fprintf(stderr, "[TRACE] sub_00012345 returned, eax=0x%08X\n", g_eax);
 *   }
 *
 *   // Stub: skip a function entirely (return 0 in eax)
 *   static void stub_00067890(void) {
 *       g_eax = 0;
 *   }
 *
 *   // Fix: replace a broken lifted function with correct C
 *   static void fixed_sub_000ABCDE(void) {
 *       // Read arguments from stack/registers per calling convention
 *       uint32_t arg1 = g_ecx;
 *       uint32_t arg2 = MEM32(g_esp + 4);
 *       // ... correct implementation ...
 *       g_eax = result;
 *   }
 */
/* ── Loading-screen trace (RECOMP_TRACE_LOAD=1) ──────────────
 *
 * Diagnostic only: wraps the lock thunks and the per-frame tick through
 * the override table (indirect calls), and counts direct calls to the
 * loading-loop functions via recomp_call_profile_hit (built only under
 * RECOMP_CALL_PROFILE). Wrappers call the generated original unchanged;
 * nothing is stubbed, skipped or given a fake result. Counters are plain
 * statics: a race here costs a duplicated diagnostic line, nothing else. */
extern unsigned long GetCurrentThreadId(void);
extern void sub_00189F30(void);   /* Lock thunk: ecx += 0x10, RtlEnterCriticalSection */
extern void sub_00189F40(void);   /* Unlock thunk */
extern void sub_001F4000(void);   /* queue-processor entry (worker thread proc) */
extern void sub_00044E80(void);   /* loading-manager tick(ring advance) */
extern void sub_001F4050(void);   /* calls vt+4C method; seen at final FB4C50 take */
extern void sub_001F38D0(void);   /* queue-empty wait: Unlock, poll-wait, Lock */
extern void sub_00045030(void);   /* tickobj vt+4 */
extern void sub_000456F0(void);   /* tickobj vt+0x18 */
extern void sub_00045720(void);   /* tickobj vt+0x1C */
extern void sub_00045540(void);   /* tickobj vt+0x2C */
extern void sub_001834A0(void);   /* objA vt+0x10, called per frame from loading loop */
extern void sub_000DDB10(void);   /* objA vt+0 */
extern void sub_001830F0(void);   /* objA vt+4 */
extern void sub_001835A0(void);   /* objA vt+8 */
extern void sub_00183100(void);   /* objA vt+0xC */
extern void sub_001912D0(void);   /* pool wait: NtWaitForSingleObjectEx(sem, infinite) */
extern void sub_001912E0(void);   /* pool signal: NtReleaseSemaphore(sem) */
extern void sub_000454D0(void);   /* [this+0xC]=arg; sub_45300(this+0x10,&arg) */
extern void sub_00045300(void);
extern void sub_00045370(void);   /* tickobj constructor */
extern void sub_00045460(void);   /* tickobj singleton getter */
extern void sub_00040FF0(void);   /* 454F0 caller */
extern void sub_000414A0(void);   /* 454F0 caller */
extern void sub_000572B0(void);   /* 454F0 caller */
extern void sub_0005A0B0(void);   /* 454F0 caller */
extern void sub_0005AC80(void);   /* 454F0 caller */
extern void sub_0005B310(void);   /* 454F0 caller */
extern void sub_00014068(void);
extern void sub_00014BB0(void);
extern void sub_001245D0(void);
extern void sub_000A0530(void);
extern void sub_000A1EC0(void);
extern void sub_000A3D80(void);
extern void sub_000A42C0(void);
extern void sub_00076400(void);
extern void sub_00064340(void);
extern void sub_0007DFE0(void);
extern void sub_00080210(void);
extern void sub_0008A4B0(void);
extern void sub_0004FC70(void);
extern void sub_000A18A0(void);   /* arms ring1 acc: [ring1+0x10]=0 */
extern void sub_000A1890(void);
extern void sub_000A18B0(void);
extern void sub_000A1880(void);
extern void sub_000A08D0(void);   /* frontend mgr: creates A17D0 object */
extern void sub_000A0D50(void);   /* frontend mgr event handler */
extern void sub_0007D100(void);   /* evmgr event dispatch */
extern void sub_0007C950(void);   /* evmgr focused-listener selector */
extern void sub_000A1110(void);
extern void sub_000A1480(void);
extern void sub_000A1490(void);
extern void sub_000A12E0(void);
extern void sub_000A1260(void);
extern void sub_000A14B0(void);
extern void sub_000778A0(void);
extern void sub_00089B80(void);   /* creates mgr singleton 0x2E5EC8 */
extern void sub_000411E0(void);   /* ring1 enter/init */
extern void sub_000783C0(void);   /* frontend child tick loop */
extern void sub_000785D0(void);

static int trace_load_on(void)
{
    static int on = -1;
    if (on < 0) {
        const char *e = getenv("RECOMP_TRACE_LOAD");
        on = e && *e && *e != '0';
    }
    return on;
}

static uint32_t trace_guest32(uint32_t va)
{
    if (!g_xbox_mem_offset || va >= 0x80000000u)
        return 0;
    return *(const volatile uint32_t *)((uintptr_t)g_xbox_mem_offset + va);
}

/* Loading-manager singleton at guest 0x2E4FD8 (sub_0004FC60/sub_0004FE60):
 * the sub_0004FCF0 loop object; +0x14 frame counter, +0x18 (byte) done flag
 * the loop polls. The tick object (sub_00044E80's this, captured at tick
 * entry) is a different object: +8/+0xC are its ring head/tail indices and
 * +0x20 its ring entries. The queue-processor object (sub_001F3CE0's this)
 * is the singleton at guest 0x3564AC: +5 (byte) exit flag, +0x3C queue
 * pointer whose +0x18 is the queued count, +0x4C the FB4C40 lock object. */
static uint32_t trace_tick_obj;
static uint32_t trace_fe_obj;
static void trace_watch_arm(uint32_t tickobj);

static void trace_dump_singleton(const char *where)
{
    uint32_t obj = trace_guest32(0x2E4FD8u);
    uint32_t wobj = trace_guest32(0x3564ACu);
    uint32_t wq = wobj && wobj < 0x80000000u ? trace_guest32(wobj + 0x3Cu) : 0;

    if (!obj || obj >= 0x80000000u) {
        fprintf(stderr, "  [TRACE] %s loadobj=0x%08X (unset)\n", where, obj);
    } else {
        fprintf(stderr,
                "  [TRACE] %s loadobj=0x%08X +4=0x%08X +8=0x%08X +C=0x%08X "
                "+10=0x%08X ctr14=%u done18=%u +30=0x%08X\n",
                where, obj, trace_guest32(obj + 4), trace_guest32(obj + 8),
                trace_guest32(obj + 0xC), trace_guest32(obj + 0x10),
                trace_guest32(obj + 0x14), trace_guest32(obj + 0x18) & 0xFFu,
                trace_guest32(obj + 0x30));
    }
    {
        static int strs_shown;
        if (!strs_shown) {
            strs_shown = 1;
            fprintf(stderr, "  [TRACE] str 2C192C=\"%.48s\" 2C4450=\"%.48s\" "
                            "2E0D5C=\"%.48s\" 2C7770=\"%.48s\" 2C7790=\"%.48s\"\n",
                    (const char *)((uintptr_t)g_xbox_mem_offset + 0x2C192Cu),
                    (const char *)((uintptr_t)g_xbox_mem_offset + 0x2C4450u),
                    (const char *)((uintptr_t)g_xbox_mem_offset + 0x2E0D5Cu),
                    (const char *)((uintptr_t)g_xbox_mem_offset + 0x2C7770u),
                    (const char *)((uintptr_t)g_xbox_mem_offset + 0x2C7790u));
        }
    }
    fprintf(stderr, "  [TRACE] %s gate4FC8=0x%08X gate4FCC=0x%08X acc4D54=%u\n",
            where, trace_guest32(0x2E4FC8u), trace_guest32(0x2E4FCCu),
            trace_guest32(0x2E4D54u));
    if (trace_fe_obj && trace_fe_obj < 0x80000000u) {
        static int fe_scan_done;
        uint32_t f0 = trace_guest32(trace_fe_obj + 0xF0);
        if (!fe_scan_done) {
            uint32_t va;
            fe_scan_done = 1;
            fprintf(stderr, "  [TRACE] fe singleton scan for 0x%08X:",
                    trace_fe_obj);
            for (va = 0x2C1500u; va < 0x360000u; va += 4) {
                if (trace_guest32(va) == trace_fe_obj)
                    fprintf(stderr, " %08X", va);
            }
            fprintf(stderr, "\n");
        }
        fprintf(stderr,
                "  [TRACE] %s fe=0x%08X +F0=0x%08X vtF0=0x%08X "
                "+F4=0x%08X +F8=0x%08X +FC=%u +100cnt=%u\n",
                where, trace_fe_obj, f0,
                f0 ? trace_guest32(f0) : 0,
                trace_guest32(trace_fe_obj + 0xF4),
                trace_guest32(trace_fe_obj + 0xF8),
                trace_guest32(trace_fe_obj + 0xFC),
                trace_guest32(trace_fe_obj + 0x120));
    }
    {
        static int ev_shown;
        uint32_t ev = trace_guest32(0x2E59DCu);
        if (!ev_shown && ev && ev < 0x80000000u) {
            int s;
            ev_shown = 1;
            fprintf(stderr, "  [TRACE] evmgr59DC=0x%08X vt=0x%08X:",
                    ev, trace_guest32(ev));
            for (s = 0; s < 10; s++)
                fprintf(stderr, " %08X",
                        trace_guest32(trace_guest32(ev) + (uint32_t)s * 4u));
            fprintf(stderr, "\n");
        }
        if (ev && ev < 0x80000000u) {
            uint32_t arr = trace_guest32(ev + 0x30);
            fprintf(stderr,
                    "  [TRACE] %s evmgr state10=%u n30=%u arr30=%08X "
                    "f40=%08X f44=%08X "
                    "entries=%08X %08X %08X %08X %08X %08X %08X %08X\n",
                    where, trace_guest32(ev + 0x10),
                    trace_guest32(ev + 0x34), arr,
                    trace_guest32(ev + 0x40), trace_guest32(ev + 0x44),
                    arr ? trace_guest32(arr) : 0,
                    arr ? trace_guest32(arr + 4) : 0,
                    arr ? trace_guest32(arr + 8) : 0,
                    arr ? trace_guest32(arr + 12) : 0,
                    arr ? trace_guest32(arr + 16) : 0,
                    arr ? trace_guest32(arr + 20) : 0,
                    arr ? trace_guest32(arr + 24) : 0,
                    arr ? trace_guest32(arr + 28) : 0);
            {
                int s2;
                fprintf(stderr, "  [TRACE] %s evmgr slots20:", where);
                for (s2 = 0; s2 < 12; s2++) {
                    uint32_t ent = trace_guest32(ev + 0x20 + (uint32_t)s2 * 4u);
                    fprintf(stderr, " %08X",
                            ent && ent < 0x80000000u ? trace_guest32(ent) : 0);
                }
                fprintf(stderr, "\n");
            }
            if (arr) {
                uint32_t nn = trace_guest32(ev + 0x34);
                uint32_t ii;
                fprintf(stderr, "  [TRACE] %s evmgr listener vts:", where);
                for (ii = 0; ii < nn && ii < 8; ii++) {
                    uint32_t ent = trace_guest32(arr + ii * 4u);
                    fprintf(stderr, " %08X",
                            ent ? trace_guest32(ent) : 0);
                }
                fprintf(stderr, "\n");
            }
        }
    }
    {
        uint32_t s5ec8 = trace_guest32(0x2E5EC8u);
        if (s5ec8 && s5ec8 < 0x80000000u)
            fprintf(stderr,
                    "  [TRACE] %s s5EC8=0x%08X f8=%u byte1B4=0x%02X "
                    "vt=0x%08X\n",
                    where, s5ec8, trace_guest32(s5ec8 + 8),
                    trace_guest32(s5ec8 + 0x1B4) & 0xFFu,
                    trace_guest32(s5ec8));
    }
    {
        uint32_t mgr = trace_guest32(0x2E5988u);
        if (mgr && mgr < 0x80000000u) {
            uint32_t idx = trace_guest32(mgr + 0x48);
            fprintf(stderr,
                    "  [TRACE] %s mgr5988=0x%08X idx48=%u push4C=%u entry=0x%08X "
                    "arr=%08X %08X %08X %08X %08X %08X\n",
                    where, mgr, idx, trace_guest32(mgr + 0x4C),
                    idx < 64 ? trace_guest32(mgr + 0x20 + idx * 4u) : 0,
                    trace_guest32(mgr + 0x20), trace_guest32(mgr + 0x24),
                    trace_guest32(mgr + 0x28), trace_guest32(mgr + 0x2C),
                    trace_guest32(mgr + 0x30), trace_guest32(mgr + 0x34));
            {
                uint32_t m50 = trace_guest32(mgr + 0x50);
                uint32_t m50vt = m50 ? trace_guest32(m50) : 0;
                fprintf(stderr,
                        "  [TRACE] %s mgr+50=0x%08X vt=0x%08X vt+8=0x%08X "
                        "+54=0x%08X +58=0x%08X +64=0x%08X +68=0x%08X +6C=0x%08X\n",
                        where, m50, m50vt,
                        m50vt ? trace_guest32(m50vt + 8) : 0,
                        trace_guest32(mgr + 0x54), trace_guest32(mgr + 0x58),
                        trace_guest32(mgr + 0x64), trace_guest32(mgr + 0x68),
                        trace_guest32(mgr + 0x6C));
            }
        } else {
            fprintf(stderr, "  [TRACE] %s mgr5988=0x%08X (unset)\n",
                    where, mgr);
        }
    }
    {
        static int vt_shown;
        uint32_t o4 = obj && obj < 0x80000000u ? trace_guest32(obj + 4) : 0;
        if (!vt_shown && o4 && o4 < 0x80000000u) {
            int s;
            fprintf(stderr, "  [TRACE] obj+4=0x%08X vt=0x%08X:", o4,
                    trace_guest32(o4));
            for (s = 0; s < 10; s++)
                fprintf(stderr, " %08X",
                        trace_guest32(trace_guest32(o4) + (uint32_t)s * 4u));
            fprintf(stderr, "\n");
        }
        uint32_t oa = obj && obj < 0x80000000u ? trace_guest32(obj + 8) : 0;
        uint32_t ob = obj && obj < 0x80000000u ? trace_guest32(obj + 0x10) : 0;
        int s;
        if (!vt_shown && oa && ob) {
            vt_shown = 1;
            fprintf(stderr, "  [TRACE] objA=0x%08X vt=0x%08X:", oa,
                    trace_guest32(oa));
            for (s = 0; s < 10; s++)
                fprintf(stderr, " %08X", trace_guest32(trace_guest32(oa) + (uint32_t)s * 4u));
            fprintf(stderr, "\n  [TRACE] objB=0x%08X vt=0x%08X:", ob,
                    trace_guest32(ob));
            for (s = 0; s < 10; s++)
                fprintf(stderr, " %08X", trace_guest32(trace_guest32(ob) + (uint32_t)s * 4u));
            fprintf(stderr, "\n");
        }
    }
    if (!trace_tick_obj) {
        fprintf(stderr, "  [TRACE] %s tickobj unset\n", where);
    } else {
        uint32_t t = trace_tick_obj;
        trace_watch_arm(t);
        fprintf(stderr,
                "  [TRACE] %s tickobj=0x%08X head8=%u tailC=%u +10=0x%08X "
                "+14=0x%08X +18=0x%08X +1C=0x%08X "
                "ring=%08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X\n",
                where, t, trace_guest32(t + 8), trace_guest32(t + 0xC),
                trace_guest32(t + 0x10), trace_guest32(t + 0x14),
                trace_guest32(t + 0x18), trace_guest32(t + 0x1C),
                trace_guest32(t + 0x20), trace_guest32(t + 0x24),
                trace_guest32(t + 0x28), trace_guest32(t + 0x2C),
                trace_guest32(t + 0x30), trace_guest32(t + 0x34),
                trace_guest32(t + 0x38), trace_guest32(t + 0x3C),
                trace_guest32(t + 0x40), trace_guest32(t + 0x44),
                trace_guest32(t + 0x48), trace_guest32(t + 0x4C));
        {
            uint32_t tvt = trace_guest32(t);
            int s;
            fprintf(stderr, "  [TRACE] %s tickvt=0x%08X:", where, tvt);
            for (s = 0; s < 14; s++)
                fprintf(stderr, " %08X", trace_guest32(tvt + (uint32_t)s * 4u));
            fprintf(stderr, "\n");
            {
                uint32_t r1 = trace_guest32(t + 0x24);
                if (r1 && r1 < 0x80000000u)
                    fprintf(stderr,
                            "  [TRACE] %s ring1=0x%08X acc10=%u flags14=0x%02X "
                            "byteC=0x%02X dwordC=0x%08X\n",
                            where, r1, trace_guest32(r1 + 0x10),
                            trace_guest32(r1 + 0x14) & 0xFFu,
                            trace_guest32(r1 + 0xC) & 0xFFu,
                            trace_guest32(r1 + 0xC));
            }
            fprintf(stderr, "  [TRACE] %s ring vt+10:", where);
            for (s = 0; s < 12; s++) {
                uint32_t ent = trace_guest32(t + 0x20 + (uint32_t)s * 4u);
                uint32_t evt = ent ? trace_guest32(ent) : 0;
                fprintf(stderr, " %08X", evt ? trace_guest32(evt + 0x10) : 0);
            }
            fprintf(stderr, "\n");
        }
    }
    if (!wobj || wobj >= 0x80000000u) {
        fprintf(stderr, "  [TRACE] %s workerobj=0x%08X (unset)\n", where, wobj);
    } else {
        fprintf(stderr,
                "  [TRACE] %s workerobj=0x%08X vt=0x%08X flag5=%u +8=0x%08X "
                "+C=0x%08X +10=%u +30=0x%08X +34=0x%08X queue3C=0x%08X "
                "qcount18=%u lock4C=0x%08X\n",
                where, wobj, trace_guest32(wobj), trace_guest32(wobj + 5) & 0xFFu,
                trace_guest32(wobj + 8), trace_guest32(wobj + 0xC),
                trace_guest32(wobj + 0x10), trace_guest32(wobj + 0x30),
                trace_guest32(wobj + 0x34), wq,
                wq && wq < 0x80000000u ? trace_guest32(wq + 0x18) : 0,
                trace_guest32(wobj + 0x4C));
        fprintf(stderr, "  [TRACE] %s worker vt+4C=0x%08X vt+30=0x%08X vt+8=0x%08X vt+C=0x%08X\n",
                where, trace_guest32(trace_guest32(wobj) + 0x4C),
                trace_guest32(trace_guest32(wobj) + 0x30),
                trace_guest32(trace_guest32(wobj) + 8),
                trace_guest32(trace_guest32(wobj) + 0xC));
    }
}

/* ── Accumulator watchpoint (RECOMP_TRACE_WATCHACC=1, POSIX only) ──
 *
 * Ring1's timer accumulator (+0x10) starts at -1 and state 1 never arms
 * it in recomp. Write-protect its host page; the fault handler logs the
 * writer (native backtrace) and emulates the single ARM64 store, then
 * resumes. Diagnostic only, trace build only. */
#if !defined(_WIN32) && defined(__APPLE__)
#include <sys/mman.h>
#include <signal.h>
#include <ucontext.h>
#include <execinfo.h>
#include <unistd.h>

static uintptr_t s_watch_page;
static uintptr_t s_watch_acc;
static volatile unsigned long s_watch_faults;
static volatile unsigned long s_watch_acc_writes;
static struct sigaction s_watch_old;
static struct sigaction s_watch_old_bus;
static int s_watch_armed;

static void trace_watch_handler(int sig, siginfo_t *info, void *uctx)
{
    ucontext_t *uc = (ucontext_t *)uctx;
    uintptr_t pc = (uintptr_t)uc->uc_mcontext->__ss.__pc;
    uint32_t insn = *(const volatile uint32_t *)pc;
    uint64_t *x = uc->uc_mcontext->__ss.__x;
    uintptr_t addr = 0;
    uint64_t val = 0;
    int size = 0, have = 1;

    (void)!write(2, "W", 1);
    if (s_watch_faults < 40) {
        char tmp[32];
        unsigned long v;
        int tl;
        const char *pfx = " fault pc=";
        (void)!write(2, pfx, 10);
        v = (unsigned long)pc; tl = 0;
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, " insn=", 6);
        v = insn; tl = 0;
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, " addr=", 6);
        v = (unsigned long)(uintptr_t)info->si_addr; tl = 0;
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, "\n", 1);
    }

    if ((uintptr_t)info->si_addr < s_watch_page
            || (uintptr_t)info->si_addr >= s_watch_page + 4096) {
        struct sigaction *old = (sig == SIGBUS) ? &s_watch_old_bus
                                                 : &s_watch_old;
        if (old->sa_flags & SA_SIGINFO) {
            old->sa_sigaction(sig, info, uctx);
            return;
        }
        signal(sig, SIG_DFL);
        raise(sig);
        return;
    }
    if ((insn & 0xFFC00000u) == 0x39000000u) {          /* STRB imm */
        addr = x[(insn >> 5) & 31] + (((insn >> 10) & 0xFFF) * 1);
        val = x[insn & 31]; size = 1;
    } else if ((insn & 0xFFC00000u) == 0x79000000u) {   /* STRH imm */
        addr = x[(insn >> 5) & 31] + (((insn >> 10) & 0xFFF) * 2);
        val = x[insn & 31]; size = 2;
    } else if ((insn & 0xFFC00000u) == 0xB9000000u) {   /* STR Wt,imm */
        addr = x[(insn >> 5) & 31] + (((insn >> 10) & 0xFFF) * 4);
        val = x[insn & 31]; size = 4;
    } else if ((insn & 0xFFC00000u) == 0xF9000000u) {   /* STR Xt,imm */
        addr = x[(insn >> 5) & 31] + (((insn >> 10) & 0xFFF) * 8);
        val = x[insn & 31]; size = 8;
    } else if ((insn & 0xFFE00C00u) == 0x38200800u
            || (insn & 0xFFE00C00u) == 0x78200800u
            || (insn & 0xFFE00C00u) == 0xB8200800u
            || (insn & 0xFFE00C00u) == 0xF8200800u) {   /* STR reg */
        unsigned opt = (insn >> 13) & 7;
        unsigned S = (insn >> 12) & 1;
        unsigned sz = (insn & 0xFFE00C00u) == 0x38200800u ? 1
             : (insn & 0xFFE00C00u) == 0x78200800u ? 2
             : (insn & 0xFFE00C00u) == 0xB8200800u ? 4 : 8;
        /* Scaled offset: LSL (011) takes S as the low bit of a 2-bit
         * shift amount in bits 12-13 is wrong field layout -- the shift
         * is imm2 at bits 12-13 for LSL only when S is the high bit;
         * for UXTW/LSL the amount is the size's log2 when S=1. */
        unsigned sh = 0;
        if (S && (opt == 2 || opt == 3 || opt == 6 || opt == 7))
            sh = sz == 1 ? 0 : sz == 2 ? 1 : sz == 4 ? 2 : 3;
        uint64_t idx = x[(insn >> 16) & 31];
        if (opt == 2 || opt == 6)   /* UXTW / UXTX zero-extends Rm */
            idx &= 0xFFFFFFFFull;
        addr = x[(insn >> 5) & 31] + (idx << sh);
        val = x[insn & 31];
        size = (int)sz;
    } else if ((insn & 0xFFC00000u) == 0xA9000000u
            || (insn & 0xFFC00000u) == 0x29000000u) {  /* STP imm */
        int is64 = (insn >> 30) == 2;
        int is32pair = (insn & 0xFFC00000u) == 0x29000000u;
        int64_t imm7 = (int64_t)((int32_t)(insn << 10) >> 25);
        addr = x[(insn >> 5) & 31] + (uintptr_t)(imm7 * (is64 ? 8 : 4));
        val = x[insn & 31]; size = is32pair ? 4 : (is64 ? 8 : 4);
        (void)size;
        /* second register stored at addr+size: handled below by also
         * writing it when the fault address matches either half */
        have = 2;
    } else {
        have = 0;
    }
    if (!have) {
        char buf[160];
        int n = 0;
        const char *p1 = "  [WATCHACC] undecodable pc=";
        const char *p2 = " insn=";
        const char *p3 = " addr=";
        const char *p4 = "\n";
        unsigned long v = (unsigned long)pc;
        char tmp[32]; int tl = 0;
        (void)!write(2, p1, 28);
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, p2, 6);
        v = insn; tl = 0;
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, p3, 6);
        v = (unsigned long)(uintptr_t)info->si_addr; tl = 0;
        do { tmp[tl++] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v);
        while (tl) { char c = tmp[--tl]; (void)!write(2, &c, 1); }
        (void)!write(2, p4, 1);
        (void)buf; (void)n;
        _exit(3);
    }
    if (addr == s_watch_acc
            || (have == 2 && addr + (size_t)size == s_watch_acc)) {
        void *bt[24];
        int nb = backtrace(bt, 24);
        const char *hdr = "  [WATCHACC] acc write\n";
        (void)!write(2, hdr, 23);
        backtrace_symbols_fd(bt, nb, 2);
        s_watch_acc_writes++;
    }
    mprotect((void *)s_watch_page, 4096, PROT_READ | PROT_WRITE);
    if (size == 1) *(volatile uint8_t *)addr = (uint8_t)val;
    else if (size == 2) *(volatile uint16_t *)addr = (uint16_t)val;
    else if (size == 4) *(volatile uint32_t *)addr = (uint32_t)val;
    else *(volatile uint64_t *)addr = val;
    if (have == 2) {
        if (size == 4)
            *(volatile uint32_t *)(addr + 4) =
                (uint32_t)x[(insn >> 10) & 31];
        else if (size == 8)
            *(volatile uint64_t *)(addr + 8) = x[(insn >> 10) & 31];
    }
    mprotect((void *)s_watch_page, 4096, PROT_READ);
    uc->uc_mcontext->__ss.__pc += 4;
    if (++s_watch_faults > 200000 || s_watch_acc_writes >= 64) {
        mprotect((void *)s_watch_page, 4096, PROT_READ | PROT_WRITE);
        sigaction(SIGSEGV, &s_watch_old, NULL);
        sigaction(SIGBUS, &s_watch_old_bus, NULL);
        s_watch_armed = 0;
    }
}

static void trace_watch_arm(uint32_t tickobj)
{
    static int tried;
    uint32_t r1;
    uintptr_t acc;
    struct sigaction sa;
    const char *e;

    if (tried || s_watch_armed)
        return;
    tried = 1;
    e = getenv("RECOMP_TRACE_WATCHACC");
    if (!e || !*e || *e == '0')
        return;
    r1 = trace_guest32(tickobj + 0x24);
    if (!r1 || r1 >= 0x80000000u)
        return;
    acc = (uintptr_t)g_xbox_mem_offset + r1 + 0x10;
    s_watch_page = acc & ~(uintptr_t)4095;
    s_watch_acc = acc;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = trace_watch_handler;
    sa.sa_flags = SA_SIGINFO;
    sigemptyset(&sa.sa_mask);
    if (sigaction(SIGSEGV, &sa, &s_watch_old) != 0)
        return;
    if (sigaction(SIGBUS, &sa, &s_watch_old_bus) != 0) {
        sigaction(SIGSEGV, &s_watch_old, NULL);
        return;
    }
    if (mprotect((void *)s_watch_page, 4096, PROT_READ) != 0) {
        sigaction(SIGSEGV, &s_watch_old, NULL);
        sigaction(SIGBUS, &s_watch_old_bus, NULL);
        return;
    }
    s_watch_armed = 1;
    fprintf(stderr, "  [WATCHACC] armed ring1=0x%08X acc host page %p\n",
            r1, (void *)s_watch_page);
    fflush(stderr);
}
#else
static void trace_watch_arm(uint32_t tickobj) { (void)tickobj; }
#endif

/* First code-range words above the guest stack pointer: the return
 * addresses of the calls currently in flight on this thread, innermost
 * first (the same scan kernel_rtl uses for a lock holder). */
static void trace_guest_stack(const char *where)
{
    uint32_t sp = g_esp;
    int i, n = 0;
    fprintf(stderr, "  [TRACE] %s stack:", where);
    for (i = 0; sp && i < 160 && n < 10; i++) {
        uint32_t w = trace_guest32(sp + (uint32_t)i * 4u);
        if (w >= 0x10000u && w < 0x300000u) {
            fprintf(stderr, " %08X", w);
            n++;
        }
    }
    fprintf(stderr, "\n");
}

#define TRACE_WRAP(NAME, VA, ORIG)                                  \
    static void NAME(void)                                          \
    {                                                               \
        static unsigned long long n;                                \
        unsigned long long k = ++n;                                 \
        unsigned long tid = GetCurrentThreadId();                   \
        int fb4c = ((VA) == 0x00189F30u || (VA) == 0x00189F40u)      \
                    && g_ecx == 0x00FB4C40u;                        \
        uint32_t this_ecx = g_ecx;                                  \
        int tickmethod = (VA) == 0x00045030u || (VA) == 0x000456F0u \
                    || (VA) == 0x00045720u || (VA) == 0x00045540u;  \
        int watchring = tickmethod || (VA) == 0x001834A0u          \
                    || (VA) == 0x000DDB10u || (VA) == 0x001830F0u \
                    || (VA) == 0x001835A0u || (VA) == 0x00183100u \
                    || (VA) == 0x000454D0u || (VA) == 0x00045300u; \
        int semv = (VA) == 0x001912D0u || (VA) == 0x001912E0u;     \
        uint32_t pre_head = trace_tick_obj                          \
                    ? trace_guest32(trace_tick_obj + 8) : 0;        \
        uint32_t pre_tail = trace_tick_obj                          \
                    ? trace_guest32(trace_tick_obj + 0xC) : 0;      \
        if ((VA) == 0x000A0D50u) trace_fe_obj = g_ecx;             \
        if ((VA) == 0x00044E80u) { trace_tick_obj = g_ecx;          \
            if (k <= 300)                                           \
                fprintf(stderr, "  [TRACE] tick #%llu head=%u "     \
                        "tail=%u arg=%u\n", k,                      \
                        trace_guest32(g_ecx + 8),                   \
                        trace_guest32(g_ecx + 0xC),                 \
                        trace_guest32(g_esp + 4)); }                \
        if (k <= 40 || (fb4c && k <= 100000) || semv) {             \
            fprintf(stderr, "[TRACE] tid=%lu enter 0x%08X #%llu "    \
                    "ecx=0x%08X esp=0x%08X arg1=0x%08X\n", tid, (VA), k, \
                    g_ecx, g_esp, trace_guest32(g_esp + 4));        \
            if ((VA) == 0x00044E80u && k <= 3)                      \
                trace_dump_singleton("tick-in");                    \
            if (fb4c) trace_guest_stack("lock");                    \
            if ((VA) == 0x000A0D50u && k <= 5)                      \
                trace_guest_stack("a0d50-caller");                  \
            if ((VA) == 0x000A08D0u && k <= 2)                      \
                trace_guest_stack("a08d0-caller");                  \
            fflush(stderr);                                         \
        }                                                           \
        ORIG();                                                     \
        if (watchring && trace_tick_obj) {                            \
            uint32_t now_head = trace_guest32(trace_tick_obj + 8);    \
            uint32_t now_tail = trace_guest32(trace_tick_obj + 0xC);  \
            if (now_head != pre_head || now_tail != pre_tail) {       \
                fprintf(stderr, "[TRACE] tid=%lu ringchange in "     \
                        "0x%08X #%llu head %u->%u tail %u->%u "       \
                        "ecx=0x%08X\n", tid, (VA), k, pre_head,       \
                        now_head, pre_tail, now_tail, this_ecx);      \
                trace_guest_stack("ringchange");                      \
                fflush(stderr);                                       \
            }                                                         \
        }                                                           \
        if (tickmethod && k <= 200 && trace_tick_obj                  \
                && this_ecx == trace_tick_obj) {                      \
            fprintf(stderr, "[TRACE] tid=%lu leave 0x%08X #%llu "    \
                    "head=%u tail=%u\n", tid, (VA), k,              \
                    trace_guest32(this_ecx + 8),                     \
                    trace_guest32(this_ecx + 0xC));                   \
            fflush(stderr);                                         \
        }                                                           \
        if (k <= 40 || (fb4c && k <= 100000) || semv) {             \
            fprintf(stderr, "[TRACE] tid=%lu leave 0x%08X #%llu "    \
                    "eax=0x%08X\n", tid, (VA), k, g_eax);           \
            fflush(stderr);                                         \
        }                                                           \
    }

TRACE_WRAP(trace_lock,   0x00189F30u, sub_00189F30)
TRACE_WRAP(trace_unlock, 0x00189F40u, sub_00189F40)
TRACE_WRAP(trace_queue,  0x001F4000u, sub_001F4000)
TRACE_WRAP(trace_tick,   0x00044E80u, sub_00044E80)
TRACE_WRAP(trace_4050,   0x001F4050u, sub_001F4050)
TRACE_WRAP(trace_38d0,   0x001F38D0u, sub_001F38D0)
TRACE_WRAP(trace_5030,   0x00045030u, sub_00045030)
TRACE_WRAP(trace_56f0,   0x000456F0u, sub_000456F0)
TRACE_WRAP(trace_5720,   0x00045720u, sub_00045720)
TRACE_WRAP(trace_5540,   0x00045540u, sub_00045540)
TRACE_WRAP(trace_a34a0,  0x001834A0u, sub_001834A0)
TRACE_WRAP(trace_addb10, 0x000DDB10u, sub_000DDB10)
TRACE_WRAP(trace_a30f0,  0x001830F0u, sub_001830F0)
TRACE_WRAP(trace_a35a0,  0x001835A0u, sub_001835A0)
TRACE_WRAP(trace_a3100,  0x00183100u, sub_00183100)
TRACE_WRAP(trace_semwait, 0x001912D0u, sub_001912D0)
TRACE_WRAP(trace_semsig,  0x001912E0u, sub_001912E0)
TRACE_WRAP(trace_54d0,   0x000454D0u, sub_000454D0)
TRACE_WRAP(trace_5300,   0x00045300u, sub_00045300)
TRACE_WRAP(trace_5370,   0x00045370u, sub_00045370)
TRACE_WRAP(trace_5460,   0x00045460u, sub_00045460)
TRACE_WRAP(trace_40ff0,  0x00040FF0u, sub_00040FF0)
TRACE_WRAP(trace_414a0,  0x000414A0u, sub_000414A0)
TRACE_WRAP(trace_572b0,  0x000572B0u, sub_000572B0)
TRACE_WRAP(trace_5a0b0,  0x0005A0B0u, sub_0005A0B0)
TRACE_WRAP(trace_5ac80,  0x0005AC80u, sub_0005AC80)
TRACE_WRAP(trace_5b310,  0x0005B310u, sub_0005B310)
TRACE_WRAP(trace_14068,  0x00014068u, sub_00014068)
TRACE_WRAP(trace_14bb0,  0x00014BB0u, sub_00014BB0)
TRACE_WRAP(trace_1245d0, 0x001245D0u, sub_001245D0)
TRACE_WRAP(trace_a0530,  0x000A0530u, sub_000A0530)
TRACE_WRAP(trace_a1ec0,  0x000A1EC0u, sub_000A1EC0)
TRACE_WRAP(trace_a3d80,  0x000A3D80u, sub_000A3D80)
TRACE_WRAP(trace_a42c0,  0x000A42C0u, sub_000A42C0)
TRACE_WRAP(trace_76400,  0x00076400u, sub_00076400)
TRACE_WRAP(trace_64340,  0x00064340u, sub_00064340)
TRACE_WRAP(trace_7dfe0,  0x0007DFE0u, sub_0007DFE0)
TRACE_WRAP(trace_80210,  0x00080210u, sub_00080210)
TRACE_WRAP(trace_8a4b0,  0x0008A4B0u, sub_0008A4B0)
TRACE_WRAP(trace_4fc70,  0x0004FC70u, sub_0004FC70)
TRACE_WRAP(trace_a18a0,  0x000A18A0u, sub_000A18A0)
TRACE_WRAP(trace_a1890,  0x000A1890u, sub_000A1890)
TRACE_WRAP(trace_a18b0,  0x000A18B0u, sub_000A18B0)
TRACE_WRAP(trace_a1880,  0x000A1880u, sub_000A1880)
TRACE_WRAP(trace_a08d0,  0x000A08D0u, sub_000A08D0)
TRACE_WRAP(trace_a0d50,  0x000A0D50u, sub_000A0D50)
TRACE_WRAP(trace_7d100,  0x0007D100u, sub_0007D100)
TRACE_WRAP(trace_7c950,  0x0007C950u, sub_0007C950)
TRACE_WRAP(trace_a1110,  0x000A1110u, sub_000A1110)
TRACE_WRAP(trace_a1480,  0x000A1480u, sub_000A1480)
TRACE_WRAP(trace_a1490,  0x000A1490u, sub_000A1490)
TRACE_WRAP(trace_a12e0,  0x000A12E0u, sub_000A12E0)
TRACE_WRAP(trace_a1260,  0x000A1260u, sub_000A1260)
TRACE_WRAP(trace_a14b0,  0x000A14B0u, sub_000A14B0)
TRACE_WRAP(trace_778a0,  0x000778A0u, sub_000778A0)
TRACE_WRAP(trace_89b80,  0x00089B80u, sub_00089B80)
TRACE_WRAP(trace_411e0,  0x000411E0u, sub_000411E0)
TRACE_WRAP(trace_783c0,  0x000783C0u, sub_000783C0)
TRACE_WRAP(trace_785d0,  0x000785D0u, sub_000785D0)

/* Direct-call counts. Only reached when built with RECOMP_CALL_PROFILE;
 * harmless otherwise (nothing calls it). Watched VAs are the loading
 * loop (sub_0004FCF0), its done-flag setter (sub_0004FDC0), the tick
 * (sub_00044E80), the per-frame timer reads in the loop (sub_001833E0),
 * and the queue processor (sub_001F3CE0). */
static const uint32_t s_watch_vas[] = { 0x00014068u, 0x00014BB0u, 0x00040FF0u, 0x000411A0u, 0x000411E0u, 0x000413B0u, 0x000414A0u, 0x00041690u, 0x000416A0u, 0x00044E80u, 0x00045030u, 0x00045300u, 0x00045370u, 0x00045460u, 0x000454D0u, 0x000454F0u, 0x00045540u, 0x000456F0u, 0x00045720u, 0x0004FC70u, 0x0004FCF0u, 0x0004FDC0u, 0x000522A0u, 0x000572B0u, 0x0005A0B0u, 0x0005AC80u, 0x0005AC85u, 0x0005B310u, 0x00064340u, 0x000731A0u, 0x000731D0u, 0x00073A20u, 0x00074440u, 0x00076400u, 0x00076670u, 0x000773C0u, 0x000775D0u, 0x000775F0u, 0x00077630u, 0x00077660u, 0x00077700u, 0x000778A0u, 0x000783C0u, 0x000785D0u, 0x0007C4C0u, 0x0007C950u, 0x0007D080u, 0x0007D100u, 0x0007D2E0u, 0x0007DFE0u, 0x00080210u, 0x00089AD0u, 0x00087FE0u, 0x000881C0u, 0x0007B670u, 0x00079E00u, 0x00089B80u, 0x0008A4B0u, 0x000A0530u, 0x000A08D0u, 0x000A0D50u, 0x000A1110u, 0x000A1260u, 0x000A12E0u, 0x000A1480u, 0x000A1490u, 0x000A14B0u, 0x000A1880u, 0x000A1890u, 0x000A18A0u, 0x000A18B0u, 0x000A1EC0u, 0x000A3D80u, 0x000A42C0u, 0x000DDB10u, 0x00119F70u, 0x001245D0u, 0x00130820u, 0x001830F0u, 0x00183100u, 0x001833E0u, 0x001834A0u, 0x001835A0u, 0x00189F30u, 0x00189F40u, 0x001912D0u, 0x001912E0u, 0x001F38D0u, 0x001F3CE0u, 0x001F4000u, 0x001F4050u, 0x0020B770u };
static unsigned long long s_watch_counts[sizeof(s_watch_vas) / sizeof(s_watch_vas[0])];

void recomp_call_profile_hit(uint32_t va)
{
    unsigned i;
    unsigned long long k;
    for (i = 0; i < sizeof(s_watch_vas) / sizeof(s_watch_vas[0]); i++) {
        if (s_watch_vas[i] == va)
            break;
    }
    if (i == sizeof(s_watch_vas) / sizeof(s_watch_vas[0]))
        return;
    k = ++s_watch_counts[i];
    if (!trace_load_on())
        return;
    if (k <= 3 || (va == 0x001833E0u && k % 600 == 0)) {
        fprintf(stderr, "[TRACE] tid=%lu call 0x%08X #%llu ecx=0x%08X "
                "arg1=0x%08X\n",
                GetCurrentThreadId(), va, k, g_ecx,
                trace_guest32(g_esp + 4));
        if (va == 0x001833E0u && k % 600 == 0) {
            unsigned j;
            fprintf(stderr, "  [TRACE] counts:");
            for (j = 0; j < sizeof(s_watch_vas) / sizeof(s_watch_vas[0]); j++)
                if (s_watch_counts[j])
                    fprintf(stderr, " %05X:%llu", s_watch_vas[j] & 0xFFFFF,
                            s_watch_counts[j]);
            fprintf(stderr, "\n");
            trace_dump_singleton("timer");
        }
        fflush(stderr);
    }
}

recomp_func_t recomp_lookup_manual(uint32_t xbox_va)
{
    if (trace_load_on()) {
        switch (xbox_va) {
        case 0x00189F30u: return (recomp_func_t)trace_lock;
        case 0x00189F40u: return (recomp_func_t)trace_unlock;
        case 0x001F4000u: return (recomp_func_t)trace_queue;
        case 0x00044E80u: return (recomp_func_t)trace_tick;
        case 0x001F4050u: return (recomp_func_t)trace_4050;
        case 0x001F38D0u: return (recomp_func_t)trace_38d0;
        case 0x00045030u: return (recomp_func_t)trace_5030;
        case 0x000456F0u: return (recomp_func_t)trace_56f0;
        case 0x00045720u: return (recomp_func_t)trace_5720;
        case 0x00045540u: return (recomp_func_t)trace_5540;
        case 0x001834A0u: return (recomp_func_t)trace_a34a0;
        case 0x000DDB10u: return (recomp_func_t)trace_addb10;
        case 0x001830F0u: return (recomp_func_t)trace_a30f0;
        case 0x001835A0u: return (recomp_func_t)trace_a35a0;
        case 0x00183100u: return (recomp_func_t)trace_a3100;
        case 0x001912D0u: return (recomp_func_t)trace_semwait;
        case 0x001912E0u: return (recomp_func_t)trace_semsig;
        case 0x000454D0u: return (recomp_func_t)trace_54d0;
        case 0x00045300u: return (recomp_func_t)trace_5300;
        case 0x00045370u: return (recomp_func_t)trace_5370;
        case 0x00045460u: return (recomp_func_t)trace_5460;
        case 0x00040FF0u: return (recomp_func_t)trace_40ff0;
        case 0x000414A0u: return (recomp_func_t)trace_414a0;
        case 0x000572B0u: return (recomp_func_t)trace_572b0;
        case 0x0005A0B0u: return (recomp_func_t)trace_5a0b0;
        case 0x0005AC80u: return (recomp_func_t)trace_5ac80;
        case 0x0005B310u: return (recomp_func_t)trace_5b310;
        case 0x00014068u: return (recomp_func_t)trace_14068;
        case 0x00014BB0u: return (recomp_func_t)trace_14bb0;
        case 0x001245D0u: return (recomp_func_t)trace_1245d0;
        case 0x000A0530u: return (recomp_func_t)trace_a0530;
        case 0x000A1EC0u: return (recomp_func_t)trace_a1ec0;
        case 0x000A3D80u: return (recomp_func_t)trace_a3d80;
        case 0x000A42C0u: return (recomp_func_t)trace_a42c0;
        case 0x00076400u: return (recomp_func_t)trace_76400;
        case 0x00064340u: return (recomp_func_t)trace_64340;
        case 0x0007DFE0u: return (recomp_func_t)trace_7dfe0;
        case 0x00080210u: return (recomp_func_t)trace_80210;
        case 0x0008A4B0u: return (recomp_func_t)trace_8a4b0;
        case 0x0004FC70u: return (recomp_func_t)trace_4fc70;
        case 0x000A18A0u: return (recomp_func_t)trace_a18a0;
        case 0x000A1890u: return (recomp_func_t)trace_a1890;
        case 0x000A18B0u: return (recomp_func_t)trace_a18b0;
        case 0x000A1880u: return (recomp_func_t)trace_a1880;
        case 0x000A08D0u: return (recomp_func_t)trace_a08d0;
        case 0x000A0D50u: return (recomp_func_t)trace_a0d50;
        case 0x0007D100u: return (recomp_func_t)trace_7d100;
        case 0x0007C950u: return (recomp_func_t)trace_7c950;
        case 0x000A1110u: return (recomp_func_t)trace_a1110;
        case 0x000A1480u: return (recomp_func_t)trace_a1480;
        case 0x000A1490u: return (recomp_func_t)trace_a1490;
        case 0x000A12E0u: return (recomp_func_t)trace_a12e0;
        case 0x000A1260u: return (recomp_func_t)trace_a1260;
        case 0x000A14B0u: return (recomp_func_t)trace_a14b0;
        case 0x000778A0u: return (recomp_func_t)trace_778a0;
        case 0x00089B80u: return (recomp_func_t)trace_89b80;
        case 0x000411E0u: return (recomp_func_t)trace_411e0;
        case 0x000783C0u: return (recomp_func_t)trace_783c0;
        case 0x000785D0u: return (recomp_func_t)trace_785d0;
        default: break;
        }
    }
    (void)xbox_va;
    return (recomp_func_t)0;
}

/* ── ICALL failure logging ─────────────────────────────────── */

/*
 * Called when RECOMP_ICALL cannot resolve a target address.
 * This usually means one of:
 *   - A vtable dispatch to an address not in the dispatch table
 *   - A function pointer loaded from uninitialized or corrupt memory
 *   - A kernel thunk address that the bridge doesn't handle
 *
 * During early bring-up you will see many of these. Most are harmless
 * (the ICALL macro pops the dummy return address and continues).
 * Focus on the ones that cause crashes or incorrect behavior.
 */
void recomp_icall_fail_log(uint32_t va)
{
    fprintf(stderr, "[ICALL] Failed to resolve VA 0x%08X (total calls: %llu)\n",
            va, (unsigned long long)g_icall_count);

    /* Dump last 16 call targets from the ring buffer */
    fprintf(stderr, "  Recent ICALL targets:\n");
    for (int i = 0; i < 16; i++) {
        int idx = (g_icall_trace_idx - 16 + i) & 15;
        if (g_icall_trace[idx])
            fprintf(stderr, "    [%2d] 0x%08X\n", i, g_icall_trace[idx]);
    }
    fflush(stderr);
}

/* An indirect call whose target is not code: a null or wild function pointer.
 *
 * Skipping these is right -- calling a data address is worse -- but skipping
 * them *silently* is not. They almost always arrive inside a loop, so the
 * symptom is a hang with no output rather than a diagnosable null vtable call.
 *
 * Rate-limited per address: a spin can produce millions of these, and the
 * useful information is which addresses occur, not how often.
 */
void recomp_icall_not_code_log(uint32_t va)
{
    enum { SLOTS = 16 };
    static uint32_t seen[SLOTS];
    static uint64_t hits[SLOTS];
    static int count;
    int i;

    for (i = 0; i < count; i++)
        if (seen[i] == va)
            break;
    if (i == count) {
        if (count == SLOTS)
            return;
        seen[count] = va;
        hits[count] = 0;
        count++;
    }
    hits[i]++;
    /* Report at 1, 10, 100, 1000 ... rather than once. A single line says a
     * wild pointer was skipped; the progression says it is being skipped in a
     * loop, which is the difference between a curiosity and the reason the
     * title is hung. */
    {
        uint64_t n = hits[i];
        while (n >= 10 && n % 10 == 0)
            n /= 10;
        if (n != 1)
            return;
    }
    fprintf(stderr, "[ICALL] target 0x%08X is not code -- skipped %llu time(s) "
                    "(null or wild function pointer, at call #%llu)\n",
            va, (unsigned long long)hits[i],
            (unsigned long long)g_icall_count);
    fflush(stderr);
}

/* ── Untranslated instructions ───────────────────────────────────────────
 *
 * The lifter emits RECOMP_UNIMPL(text, va) at every instruction it has no
 * translation for, in place of the bare comment it used to leave. The
 * instruction is still a no-op; this only stops the omission being silent.
 * RECOMP_UNIMPL_TRAP=1 aborts at the first hit, at the guest address of the
 * cause rather than wherever the damage surfaces. */
#include <stdlib.h>

void recomp_unimpl(const char *text, uint32_t va)
{
    static int printed;
    const char *trap = getenv("RECOMP_UNIMPL_TRAP");
    int stop = trap && *trap && *trap != '0';

    if (printed < 50 || stop) {
        printed++;
        fprintf(stderr,
                "[UNIMPL] untranslated instruction REACHED: `%s` at 0x%08X"
                " (a no-op; set RECOMP_UNIMPL_TRAP=1 to stop here)\n",
                text, va);
        fflush(stderr);
    }
    if (stop) abort();
}
