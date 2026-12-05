///
/// \file		wm_types__int_cstd.h
/// \brief		typedef for standard C99 (stdint.h)
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// UTILS SYSTEM WIDE DATA TYPES
// FIXME sw evolution : add new data type here

typedef signed int					bool_t;

typedef signed char					int8_t;
typedef signed short int			int16_t;
#if defined(WIN32)
typedef signed int					int32_t;
#else	// defined(WIN32)
typedef signed long int				int32_t;
#endif	// defined(WIN32)
#if defined(__LP64__)
typedef signed long long int		int64_t;
#else	// defined(__LP64__)
typedef signed long long int		int64_t;
#endif	// defined(__LP64__)

typedef unsigned char				byte_t;			// 1 byte
typedef unsigned char				u_int8_t;
typedef unsigned short int			u_int16_t;
#if defined(WIN32)
typedef unsigned int				u_int32_t;
#else	// defined(WIN32)
typedef unsigned long int			u_int32_t;
#endif	// defined(WIN32)
#if defined(__LP64__)
typedef unsigned long int			u_int64_t;
#else	// defined(__LP64__)
typedef unsigned long long int		u_int64_t;
#endif	// defined(__LP64__)

#if defined(__LP64__)
	#define BIT_TOP					S64(0x8000000000000000)
	#define NBITS					(64)
	typedef unsigned long			uint_t;			// preferred int type on platform
	typedef long					int_t;
	typedef int64_t					offset_t;
	typedef u_int64_t				index_t;
	typedef int64_t					ptrint_t;		// pointer-size int
	typedef u_int64_t				u_ptrint_t;
#if defined(WIN32)
	typedef int64_t					ssize_t;
#endif	// defined(WIN32)
//	typedef u_int64_t				size_t;

#else	// defined(__LP64__)

	#define BIT_TOP					S32(0x80000000)
	#define NBITS					(32)
	typedef unsigned long			uint_t;
	typedef long					int_t;
	typedef int32_t					offset_t;
	typedef u_int32_t				index_t;
	typedef int32_t					ptrint_t;
	typedef u_int32_t				u_ptrint_t;
#if defined(WIN32)
	typedef int32_t					ssize_t;
#endif	// defined(WIN32)
//	typedef u_int32_t				size_t;
#endif	// defined(__LP64__)

typedef u_int8_t					uint8_t;
typedef u_int16_t					uint16_t;
typedef u_int32_t					uint32_t;
typedef u_int64_t					uint64_t;
typedef u_ptrint_t					uptrint_t;

#if !defined(_BOOL_DEFINED_)
//	typedef int						bool;
	#define _BOOL_DEFINED_
#endif // _BOOL_DEFINED_

#if !defined(__STD_UTF_16__)
//typedef uint_least16_t			char16_t;
#endif	// !defined(__STD_UTF_16__)

#if !defined(__STD_UTF_32__)
//typedef uint_least32_t			char32_t;
#endif	// !defined(__STD_UTF_32__)
