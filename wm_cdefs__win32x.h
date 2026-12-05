///
/// \file		wm_cdefs__win32x.h
/// \brief		cdefs for Win32
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// https://msdn.microsoft.com/en-us/library/w5405h95.aspx
// https://msdn.microsoft.com/fr-fr/library/h7k3a0bw.aspx

#if !defined(__ALIAS)
	#define __ALIAS(x)				__alias x
#endif	// defined(__ALIAS)
#if !defined(__ASM)
	#define __ASM					__asm
#endif	// defined(__ASM)
#if !defined(__AT)
	#define __AT(x)					__at x
#endif	// defined(__AT)
#if !defined(__CAPTURE)
	#define	__CAPTURE				&
#endif // !defined(__CAPTURE)
#if !defined(__CAST)
	#define	__CAST(...)				( __VA_ARGS__ )
#endif // !defined(__CAST)
#if !defined(__FALLTHRU)
	#define __FALLTHRU
#endif	// defined(__FALLTHRU)
#if !defined(__INLINE)
	#define __INLINE				__inline
#endif	// defined(__INLINE)
#if !defined(__INLINE_ALWAYS)
	#define __INLINE_ALWAYS			__forceinline
#endif	// defined(__INLINE_ALWAYS)
#if !defined(__INTERRUPT)
	#define __INTERRUPT				__interrupt
#endif	// defined(__INTERRUPT)
#if !defined(__LONG_CALL)
	#define __LONG_CALL				__long_call
#endif	// defined(__LONG_CALL)
#if !defined(__NAKED)
	#define __NAKED					__naked
#endif	// defined(__NAKED)
#if !defined(__NO_INLINE)
	#define __NO_INLINE				__noinline
#endif	// defined(__NO_INLINE)
#if !defined(__NO_RETURN)
	#define __NO_RETURN				__noreturn
#endif	// defined(__NO_RETURN)
#if !defined(__OPTIMIZE)
	#define __OPTIMIZE(x)			__optimize x
#endif	// defined(__OPTIMIZE)
#if !defined(__PACK)
	#define __PACK(x)				__pack x
#endif	// defined(__PACK)
#if !defined(__PACKED)
	#define __PACKED				__packed
#endif	// defined(__PACKED)
#if !defined(__SECTION)
	#define __SECTION(x)			__section x
#endif	// defined(__SECTION)
#if !defined(__SENTINEL)
	#define __SENTINEL				__sentinel
#endif	// defined(__SENTINEL)
#if !defined(__UNUSED)
	#define __UNUSED				__unused
#endif	// defined(__UNUSED)
#if !defined(__USED)
	#define __USED					__used
#endif	// defined(__USED)
#if !defined(__WEAK)
	#define __WEAK					__declspec(selectany)
#endif	// defined(__WEAK)
#if !defined(__ZERO_INIT)
	#define __ZERO_INIT				__zero_init
#endif	// defined(__ZERO_INIT)
