typedef unsigned long (*getthreadarea_f)(void);

static inline uintptr_t __get_tp()
{
	void *p = __vdsosym(VDSO_GET_THREAD_AREA_VER, VDSO_GET_THREAD_AREA_SYM);

	if (p)
		return (uintptr_t)((getthreadarea_f)p)();

	return __syscall(SYS_get_thread_area);
}

#define TLS_ABOVE_TP
#define GAP_ABOVE_TP 0

#define TP_OFFSET 0x7000
#define DTP_OFFSET 0x8000

#define MC_PC gregs[R_PC]
