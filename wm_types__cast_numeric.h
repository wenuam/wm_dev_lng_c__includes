///
/// \file		wm_types__cast_numeric.h
/// \brief		casting macros for numeric type
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Manipulating integer

#define S8(x)						(x ## HH)
#define U8(x)						(x ## UHH)
#define S16(x)						(x ## H)
#define U16(x)						(x ## UH)

#define S32(x)						(x ## L)
#define U32(x)						(x ## UL)
#define S64(x)						(x ## LL)
#define U64(x)						(x ## ULL)

#if defined(__LP64__)
#define S(x)						S64(x)
#else	// defined(__LP64__)
#define S(x)						S32(x)
#endif	// defined(__LP64__)

#define U(x)						( x ## U)
#define H(h)						(0x ## h)

#define __C8(...)					((cnS8) __VA_ARGS__ )
#define __S8(...)					((nS8) __VA_ARGS__ )
#define __U8(...)					((nU8) __VA_ARGS__ )
#define __C16(...)					((cnS16) __VA_ARGS__ )
#define __S16(...)					((nS16) __VA_ARGS__ )
#define __U16(...)					((nU16) __VA_ARGS__ )

#define __C32(...)					((cnS32) __VA_ARGS__ )
#define __S32(...)					((nS32) __VA_ARGS__ )
#define __U32(...)					((nU32) __VA_ARGS__ )
#define __C64(...)					((cnS64) __VA_ARGS__ )
#define __S64(...)					((nS64) __VA_ARGS__ )
#define __U64(...)					((nU64) __VA_ARGS__ )

#if defined(__LP64__)
#define __C(...)					__C64( __VA_ARGS__ )
#define __S(...)					__S64( __VA_ARGS__ )
#define __U(...)					__U64( __VA_ARGS__ )

#else	// defined(__LP64__)

#define __C(...)					__C32( __VA_ARGS__ )
#define __S(...)					__S32( __VA_ARGS__ )
#define __U(...)					__U32( __VA_ARGS__ )
#endif	// defined(__LP64__)

// Manipulating float

#define F32(x)						(x ## f)
#define F64(x)						(x)
#define F96(x)						(x)

#if 0
#define F128(x)						(x)
#define F256(x)						(x)
#endif	// 0

#define F(x)						F32(x)

#define __F32(...)					((nF32) __VA_ARGS__ )
#define __F64(...)					((nF64) __VA_ARGS__ )
#define __F96(...)					((nF96) __VA_ARGS__ )

// Manipulating cast

#if !defined(__INT)
	#define __INT(...)				__S( __VA_ARGS__ )
#endif // __INT

#if !defined(__PTR)
	#define __PTR(...)				((pVoid) __INT( __VA_ARGS__ ))
#endif // !defined(__PTR)

#if !defined(__PPTR)
	#define __PPTR(...)				&(pVoid) { (pVoid) __VA_ARGS__ }
#endif // !defined(__PPTR)
