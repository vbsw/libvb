/*
 *          Copyright 2026, Vitali Baumtrok.
 * Distributed under the Boost Software License, Version 1.0.
 *     (See accompanying file LICENSE or copy at
 *        http://www.boost.org/LICENSE_1_0.txt)
 */

#ifndef VBSW_VB_CAST_H
#define VBSW_VB_CAST_H

#include <stddef.h>   // size_t
#include <stdint.h>   // intN_t

#ifdef __cplusplus
extern "C" {
#endif

#define VB_CAST_i8_i16(a,b)  ((int16_t)((a)=(int8_t)(b))==(int16_t)(b))
#define VB_CAST_i8_i32(a,b)  ((int32_t)((a)=(int8_t)(b))==(int32_t)(b))
#define VB_CAST_i8_i64(a,b)  ((int64_t)((a)=(int8_t)(b))==(int64_t)(b))
#define VB_CAST_i8_f32(a,b)  ((float)((a)=(int8_t)(b))==(float)(b))
#define VB_CAST_i8_f64(a,b)  ((double)((a)=(int8_t)(b))==(double)(b))
#define VB_CAST_i8_f128(a,b) ((long double)((a)=(int8_t)(b))==(long double)(b))
#define VB_CAST_i8_u8(a,b)   ((uint8_t)((a)=(int8_t)(b))==(uint8_t)(b))
#define VB_CAST_i8_u16(a,b)  ((uint16_t)((a)=(int8_t)(b))==(uint16_t)(b))
#define VB_CAST_i8_u32(a,b)  ((uint32_t)((a)=(int8_t)(b))==(uint32_t)(b))
#define VB_CAST_i8_u64(a,b)  ((uint64_t)((a)=(int8_t)(b))==(uint64_t)(b))
#define VB_CAST_i8_sze(a,b)  ((size_t)((a)=(int8_t)(b))==(size_t)(b))

#define VB_CAST_i16_i32(a,b)  ((int32_t)((a)=(int16_t)(b))==(int32_t)(b))
#define VB_CAST_i16_i64(a,b)  ((int64_t)((a)=(int16_t)(b))==(int64_t)(b))
#define VB_CAST_i16_f32(a,b)  ((float)((a)=(int16_t)(b))==(float)(b))
#define VB_CAST_i16_f64(a,b)  ((double)((a)=(int16_t)(b))==(double)(b))
#define VB_CAST_i16_f128(a,b) ((long double)((a)=(int16_t)(b))==(long double)(b))
#define VB_CAST_i16_u16(a,b)  ((uint16_t)((a)=(int16_t)(b))==(uint16_t)(b))
#define VB_CAST_i16_u32(a,b)  ((uint32_t)((a)=(int16_t)(b))==(uint32_t)(b))
#define VB_CAST_i16_u64(a,b)  ((uint64_t)((a)=(int16_t)(b))==(uint64_t)(b))
#define VB_CAST_i16_sze(a,b)  ((size_t)((a)=(int16_t)(b))==(size_t)(b))

#define VB_CAST_i32_i64(a,b)  ((int64_t)((a)=(int32_t)(b))==(int64_t)(b))
#define VB_CAST_i32_f32(a,b)  ((float)((a)=(int32_t)(b))==(float)(b))
#define VB_CAST_i32_f64(a,b)  ((double)((a)=(int32_t)(b))==(double)(b))
#define VB_CAST_i32_f128(a,b) ((long double)((a)=(int32_t)(b))==(long double)(b))
#define VB_CAST_i32_u32(a,b)  ((uint32_t)((a)=(int32_t)(b))==(uint32_t)(b))
#define VB_CAST_i32_u64(a,b)  ((uint64_t)((a)=(int32_t)(b))==(uint64_t)(b))
#define VB_CAST_i32_sze(a,b)  ((size_t)((a)=(int32_t)(b))==(size_t)(b))

#define VB_CAST_i64_u64(a,b)  ((uint64_t)((a)=(int64_t)(b))==(uint64_t)(b))
#define VB_CAST_i64_sze(a,b)  ((size_t)((a)=(int64_t)(b))==(size_t)(b))
#define VB_CAST_i64_f32(a,b)  ((float)((a)=(int64_t)(b))==(float)(b))
#define VB_CAST_i64_f64(a,b)  ((double)((a)=(int64_t)(b))==(double)(b))
#define VB_CAST_i64_f128(a,b) ((long double)((a)=(int64_t)(b))==(long double)(b))

#define VB_CAST_f32_i8(a,b)   ((int8_t)((a)=(float)(b))==(int8_t)(b))
#define VB_CAST_f32_i16(a,b)  ((int16_t)((a)=(float)(b))==(int16_t)(b))
#define VB_CAST_f32_i32(a,b)  ((int32_t)((a)=(float)(b))==(int32_t)(b))
#define VB_CAST_f32_i64(a,b)  ((int64_t)((a)=(float)(b))==(int64_t)(b))
#define VB_CAST_f32_f64(a,b)  ((double)((a)=(float)(b))==(double)(b))
#define VB_CAST_f32_f128(a,b) ((long double)((a)=(float)(b))==(long double)(b))
#define VB_CAST_f32_u8(a,b)   ((uint8_t)((a)=(float)(b))==(uint8_t)(b))
#define VB_CAST_f32_u16(a,b)  ((uint16_t)((a)=(float)(b))==(uint16_t)(b))
#define VB_CAST_f32_u32(a,b)  ((uint32_t)((a)=(float)(b))==(uint32_t)(b))
#define VB_CAST_f32_u64(a,b)  ((uint64_t)((a)=(float)(b))==(uint64_t)(b))
#define VB_CAST_f32_sze(a,b)  ((size_t)((a)=(float)(b))==(size_t)(b))

#define VB_CAST_f64_i8(a,b)   ((int8_t)((a)=(double)(b))==(int8_t)(b))
#define VB_CAST_f64_i16(a,b)  ((int16_t)((a)=(double)(b))==(int16_t)(b))
#define VB_CAST_f64_i32(a,b)  ((int32_t)((a)=(double)(b))==(int32_t)(b))
#define VB_CAST_f64_i64(a,b)  ((int64_t)((a)=(double)(b))==(int64_t)(b))
#define VB_CAST_f64_f32(a,b)  ((float)((a)=(double)(b))==(float)(b))
#define VB_CAST_f64_f128(a,b) ((long double)((a)=(double)(b))==(long double)(b))
#define VB_CAST_f64_u8(a,b)   ((uint8_t)((a)=(double)(b))==(uint8_t)(b))
#define VB_CAST_f64_u16(a,b)  ((uint16_t)((a)=(double)(b))==(uint16_t)(b))
#define VB_CAST_f64_u32(a,b)  ((uint32_t)((a)=(double)(b))==(uint32_t)(b))
#define VB_CAST_f64_u64(a,b)  ((uint64_t)((a)=(double)(b))==(uint64_t)(b))
#define VB_CAST_f64_sze(a,b)  ((size_t)((a)=(double)(b))==(size_t)(b))

#define VB_CAST_f128_i8(a,b)   ((int8_t)((a)=(long double)(b))==(int8_t)(b))
#define VB_CAST_f128_i16(a,b)  ((int16_t)((a)=(long double)(b))==(int16_t)(b))
#define VB_CAST_f128_i32(a,b)  ((int32_t)((a)=(long double)(b))==(int32_t)(b))
#define VB_CAST_f128_i64(a,b)  ((int64_t)((a)=(long double)(b))==(int64_t)(b))
#define VB_CAST_f128_f32(a,b)  ((float)((a)=(long double)(b))==(float)(b))
#define VB_CAST_f128_f64(a,b)  ((double)((a)=(long double)(b))==(double)(b))
#define VB_CAST_f128_u8(a,b)   ((uint8_t)((a)=(long double)(b))==(uint8_t)(b))
#define VB_CAST_f128_u16(a,b)  ((uint16_t)((a)=(long double)(b))==(uint16_t)(b))
#define VB_CAST_f128_u32(a,b)  ((uint32_t)((a)=(long double)(b))==(uint32_t)(b))
#define VB_CAST_f128_u64(a,b)  ((uint64_t)((a)=(long double)(b))==(uint64_t)(b))
#define VB_CAST_f128_sze(a,b)  ((size_t)((a)=(long double)(b))==(size_t)(b))

#define VB_CAST_u8_i8(a,b)    ((int8_t)((a)=(uint8_t)(b))==(int8_t)(b))
#define VB_CAST_u8_i16(a,b)   ((int16_t)((a)=(uint8_t)(b))==(int16_t)(b))
#define VB_CAST_u8_i32(a,b)   ((int32_t)((a)=(uint8_t)(b))==(int32_t)(b))
#define VB_CAST_u8_i64(a,b)   ((int64_t)((a)=(uint8_t)(b))==(int64_t)(b))
#define VB_CAST_u8_f32(a,b)   ((float)((a)=(uint8_t)(b))==(float)(b))
#define VB_CAST_u8_f64(a,b)   ((double)((a)=(uint8_t)(b))==(double)(b))
#define VB_CAST_u8_f128(a,b)  ((long double)((a)=(uint8_t)(b))==(long double)(b))
#define VB_CAST_u8_u16(a,b)   ((uint16_t)((a)=(uint8_t)(b))==(uint16_t)(b))
#define VB_CAST_u8_u32(a,b)   ((uint32_t)((a)=(uint8_t)(b))==(uint32_t)(b))
#define VB_CAST_u8_u64(a,b)   ((uint64_t)((a)=(uint8_t)(b))==(uint64_t)(b))
#define VB_CAST_u8_sze(a,b)   ((size_t)((a)=(uint8_t)(b))==(size_t)(b))

#define VB_CAST_u16_i8(a,b)   ((int8_t)((a)=(uint16_t)(b))==(int8_t)(b))
#define VB_CAST_u16_i16(a,b)  ((int16_t)((a)=(uint16_t)(b))==(int16_t)(b))
#define VB_CAST_u16_i32(a,b)  ((int32_t)((a)=(uint16_t)(b))==(int32_t)(b))
#define VB_CAST_u16_i64(a,b)  ((int64_t)((a)=(uint16_t)(b))==(int64_t)(b))
#define VB_CAST_u16_f32(a,b)  ((float)((a)=(uint16_t)(b))==(float)(b))
#define VB_CAST_u16_f64(a,b)  ((double)((a)=(uint16_t)(b))==(double)(b))
#define VB_CAST_u16_f128(a,b) ((long double)((a)=(uint16_t)(b))==(long double)(b))
#define VB_CAST_u16_u32(a,b)  ((uint32_t)((a)=(uint16_t)(b))==(uint32_t)(b))
#define VB_CAST_u16_u64(a,b)  ((uint64_t)((a)=(uint16_t)(b))==(uint64_t)(b))
#define VB_CAST_u16_sze(a,b)  ((size_t)((a)=(uint16_t)(b))==(size_t)(b))

#define VB_CAST_u32_i8(a,b)   ((int8_t)((a)=(uint32_t)(b))==(int8_t)(b))
#define VB_CAST_u32_i16(a,b)  ((int16_t)((a)=(uint32_t)(b))==(int16_t)(b))
#define VB_CAST_u32_i32(a,b)  ((int32_t)((a)=(uint32_t)(b))==(int32_t)(b))
#define VB_CAST_u32_i64(a,b)  ((int64_t)((a)=(uint32_t)(b))==(int64_t)(b))
#define VB_CAST_u32_f32(a,b)  ((float)((a)=(uint32_t)(b))==(float)(b))
#define VB_CAST_u32_f64(a,b)  ((double)((a)=(uint32_t)(b))==(double)(b))
#define VB_CAST_u32_f128(a,b) ((long double)((a)=(uint32_t)(b))==(long double)(b))
#define VB_CAST_u32_u64(a,b)  ((uint64_t)((a)=(uint32_t)(b))==(uint64_t)(b))
#define VB_CAST_u32_sze(a,b)  ((size_t)((a)=(uint32_t)(b))==(size_t)(b))

#define VB_CAST_u64_i8(a,b)   ((int8_t)((a)=(uint64_t)(b))==(int8_t)(b))
#define VB_CAST_u64_i16(a,b)  ((int16_t)((a)=(uint64_t)(b))==(int16_t)(b))
#define VB_CAST_u64_i32(a,b)  ((int32_t)((a)=(uint64_t)(b))==(int32_t)(b))
#define VB_CAST_u64_i64(a,b)  ((int64_t)((a)=(uint64_t)(b))==(int64_t)(b))
#define VB_CAST_u64_f32(a,b)  ((float)((a)=(uint64_t)(b))==(float)(b))
#define VB_CAST_u64_f64(a,b)  ((double)((a)=(uint64_t)(b))==(double)(b))
#define VB_CAST_u64_f128(a,b) ((long double)((a)=(uint64_t)(b))==(long double)(b))
#define VB_CAST_u64_sze(a,b)  ((size_t)((a)=(uint64_t)(b))==(size_t)(b))

#define VB_CAST_sze_i8(a,b)   ((int8_t)((a)=(size_t)(b))==(int8_t)(b))
#define VB_CAST_sze_i16(a,b)  ((int16_t)((a)=(size_t)(b))==(int16_t)(b))
#define VB_CAST_sze_i32(a,b)  ((int32_t)((a)=(size_t)(b))==(int32_t)(b))
#define VB_CAST_sze_i64(a,b)  ((int64_t)((a)=(size_t)(b))==(int64_t)(b))
#define VB_CAST_sze_f32(a,b)  ((float)((a)=(size_t)(b))==(float)(b))
#define VB_CAST_sze_f64(a,b)  ((double)((a)=(size_t)(b))==(double)(b))
#define VB_CAST_sze_f128(a,b) ((long double)((a)=(size_t)(b))==(long double)(b))
#define VB_CAST_sze_u8(a,b)   ((uint8_t)((a)=(size_t)(b))==(uint8_t)(b))
#define VB_CAST_sze_u16(a,b)  ((uint16_t)((a)=(size_t)(b))==(uint16_t)(b))
#define VB_CAST_sze_u32(a,b)  ((uint32_t)((a)=(size_t)(b))==(uint32_t)(b))
#define VB_CAST_sze_u64(a,b)  ((uint64_t)((a)=(size_t)(b))==(uint64_t)(b))

#ifdef __cplusplus
}
#endif

#endif /* VBSW_VB_CAST_H */
