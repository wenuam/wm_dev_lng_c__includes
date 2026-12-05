///
/// \file		wm_types__cast_struct.h
/// \brief		casting macros for struct type
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Manipulating structure

#if !defined(OFFSET_OF)
	#define OFFSET_OF(type, member)											\
				((nU32) &(((type*) 0)->member))
#endif // !defined(OFFSET_OF)

#if !defined(OFFSETOF)
	#define OFFSETOF(type, member)											\
				OFFSET_OF(type, member)
#endif // !defined(OFFSETOF)

#if !defined(MEMBER_SIZE)
	#define MEMBER_SIZE(type, member)										\
				sizeof(((type*) 0)->member)
#endif // !defined(MEMBER_SIZE)

#if !defined(OFFSET_AND_SIZE_OF)
	#define OFFSET_AND_SIZE_OF(type, member)								\
		OFFSET_OF(type, member), MEMBER_SIZE(type, member)
#endif // !defined(OFFSET_AND_SIZE_OF)

#if !defined(OSOF)
	#define OSOF(type, member)												\
		OFFSET_AND_SIZE_OF(type, member)
#endif // !defined(OSOF)

#if !defined(CONTAINER_OF)
#if 0
	#define CONTAINER_OF(ptr, type, member)									\
				{ const typeof(((type*) 0)->member)							\
					*__mptr = (ptr);										\
				(type*)														\
					( (char*) __mptr										\
					- OFFSET_OF(type, member)								\
					);														\
				}

#else	// 0

	#define CONTAINER_OF(ptr, type, member)									\
				(type*)														\
					( (char*)(1 ? (ptr) : &((type*) 0)->member)				\
					- OFFSET_OF(type, member)								\
					)
#endif	// 0
#endif // !defined(CONTAINER_OF)

#if !defined(ADDRESS_OF)
	#define ADDRESS_OF(base, type, member)									\
				__PTR(__INT(base) + OFFSET_OF(type, member))
#endif // !defined(ADDRESS_OF)
