///
/// \file		wm_cdefs__gnuc.h
/// \brief		cdefs for GNU C
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

#if !defined(__ALIAS)
	#define __ALIAS(x)				__attribute__((alias( x )))
#endif	// defined(__ALIAS)
#if !defined(__ASM)
	#define __ASM					__asm
#endif	// defined(__ASM)
#if !defined(__AT)
	#define __AT(x)					__attribute__((at( x )))
#endif	// defined(__AT)
#if !defined(__CAPTURE)
	#define	__CAPTURE				&
#endif // !defined(__CAPTURE)
#if !defined(__CAST)
	#define	__CAST(...)				( __VA_ARGS__ )
#endif // !defined(__CAST)
#if !defined(__FALLTHRU)
	#if 0	//(__GNUC__ >= 7)
		#error GCC is a complete mess
		#define __FALLTHRU			__attribute__((fallthrough))	// C and C++03
//		#define __FALLTHRU			[[gnu::fallthrough]]			// C++11 and C++14
//		#define __FALLTHRU			[[fallthrough]]					// C++17 and above
	#else	// (__GNUC__ >= 7)
		#define __FALLTHRU
	#endif	// (__GNUC__ >= 7)
#endif	// defined(__FALLTHRU)
#if !defined(__INLINE)
	#define __INLINE				inline
#endif	// defined(__INLINE)
#if !defined(__INLINE_ALWAYS)
	#define __INLINE_ALWAYS			__attribute__((always_inline))	__INLINE
#endif	// defined(__INLINE_ALWAYS)
#if !defined(__INTERRUPT)
	#define __INTERRUPT				__attribute__((interrupt))
#endif	// defined(__INTERRUPT)
#if !defined(__LONG_CALL)
	#define __LONG_CALL				__attribute__((long_call))
#endif	// defined(__LONG_CALL)
#if !defined(__NAKED)
	#define __NAKED					__attribute__((naked))
#endif	// defined(__NAKED)
#if !defined(__NO_INLINE)
	#define __NO_INLINE				__attribute__((noinline))
#endif	// defined(__NO_INLINE)
#if !defined(__NO_RETURN)
	#define __NO_RETURN				__attribute__((noreturn))
#endif	// defined(__NO_RETURN)
#if !defined(__OPTIMIZE)
	#define __OPTIMIZE(x)			__attribute__((optimize( x )))
#endif	// defined(__OPTIMIZE)
#if !defined(__PACK)
	#define __PACK(x)				__pack x
#endif	// defined(__PACK)
#if !defined(__PACKED)
	#define __PACKED				__attribute__((packed))
#endif	// defined(__PACKED)
#if !defined(__SECTION)
	#define __SECTION(x)			__attribute__((section( x )))
#endif	// defined(__SECTION)
#if !defined(__SENTINEL)
	#define __SENTINEL				__attribute__((sentinel))
#endif	// defined(__SENTINEL)
#if !defined(__UNUSED)
	#define __UNUSED				__attribute__((unused))
#endif	// defined(__UNUSED)
#if !defined(__USED)
	#define __USED					__attribute__((used))
#endif	// defined(__USED)
#if !defined(__WEAK)
	#define __WEAK					__attribute__((weak))
#endif	// defined(__WEAK)
#if !defined(__ZERO_INIT)
	#define __ZERO_INIT				__attribute__((zero_init))
#endif	// defined(__ZERO_INIT)
