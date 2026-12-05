///
/// \file		wm_types__const_logic.h
/// \brief		declaration common constants
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Boolean values for 'b1' aka 'bool' type

#if !defined(FALSE)
	#define FALSE					(0)
#endif	// !defined(FALSE)

#if !defined(TRUE)
	#define TRUE					(1)
#endif	// !defined(TRUE)

#define DISABLED					(FALSE)
#define ENABLED						(TRUE)

#if !defined(false)									// <stdbool.h>
	#define false					(FALSE)
	#define true					(TRUE)
#endif	// !defined(false)

#if !defined(NULL)
	#define NULL					(FALSE)
#endif	// !defined(NULL)

#define OFF							(FALSE)
#define ON							(TRUE)

#define LOW							(FALSE)
#define HIGH						(TRUE)

// Standard returned values of function
#define KO							(-1)
#define OK							(0)

// Standard compared values of sorting
#define LT							(-1)
#define EQ							(0)
#define GT							(1)

// Peripheral not Initialized
//#define STATE_RESET				(0)

// Peripheral Initialized and ready for use
//#define STATE_READY				(1)

// an internal process is ongoing
//#define STATE_BUSY				(2)
