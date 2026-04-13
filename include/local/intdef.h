/*
 * Copyright (c) 2026 John Wood
 * All rights reserved.
 * 
 * This file defines custom integer types in c,
 * including fixed sized types and non fixed sized types
 * 
*/
// intdef.h
#ifndef __C_INTDEF_H__
#define __C_INTDEF_H__

#include <stddef.h>
#include <limits.h>
#include <stdint.h>

// c int types; platform dependent
typedef signed char     char_t;     // signed, at least 8 bits
typedef unsigned char   uchar_t;    // unsigned, at least 8 bits
typedef signed short    short_t;    // signed, at least 16 bits
typedef unsigned short  ushort_t;   // unsigned, at least 16 bits
typedef signed int      int_t;      // signed, at least 16 bits
typedef unsigned int    uint_t;     // unsigned, at least 16 bits
typedef signed long     long_t;     // signed, at least 32 bits
typedef unsigned long   ulong_t;    // unsigned, at least 32 bits
typedef signed long long    longlong_t;     // signed, at least 64 bits
typedef unsigned long long  ulonglong_t;    // unsigned, at least 64 bits


// asm types; fixed size
typedef uint8_t     byte_t;     // unsigned; used for raw bytes
typedef uint16_t    word_t;     // 16 bit
typedef uint32_t    dword_t;    // 32 bit
typedef uint64_t    qword_t;    // 64 bit



#endif /*__C_INTDEF_H__*/