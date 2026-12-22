/*
 *          Copyright 2026, Vitali Baumtrok.
 * Distributed under the Boost Software License, Version 1.0.
 *     (See accompanying file LICENSE or copy at
 *        http://www.boost.org/LICENSE_1_0.txt)
 */

#ifndef VBSW_VB_TYPE_H
#define VBSW_VB_TYPE_H

#include <stddef.h>   // size_t
#include <stdint.h>   // intN_t
#include <stdbool.h>  // bool

#ifdef __cplusplus
extern "C" {
#endif

typedef int8_t      i8;
typedef int16_t     i16;
typedef int32_t     i32;
typedef int64_t     i64;
typedef uint8_t     u8;
typedef uint16_t    u16;
typedef uint32_t    u32;
typedef uint64_t    u64;
typedef float       f32;
typedef double      f64;
typedef long double f128;
typedef intptr_t    iN;
typedef uintptr_t   uN;
typedef char        chr;
typedef bool        bl;
typedef size_t      sze;

typedef const int8_t      ci8;
typedef const int16_t     ci16;
typedef const int32_t     ci32;
typedef const int64_t     ci64;
typedef const uint8_t     cu8;
typedef const uint16_t    cu16;
typedef const uint32_t    cu32;
typedef const uint64_t    cu64;
typedef const float       cf32;
typedef const double      cf64;
typedef const long double cf128;
typedef const intptr_t    ciN;
typedef const uintptr_t   cuN;
typedef const char        cchr;
typedef const bool        cbl;
typedef const size_t      csze;

#ifdef __cplusplus
}
#endif

#endif /* VBSW_VB_TYPE_H */
