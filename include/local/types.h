/*
 * Copyright (c) 2026 John Wood
 * All rights reserved.
 * 
 * This file defines custom semantic types in c
 * 
 */
// types.h
#pragma once

#include "intdef.h"
#include <sys/types.h>

typedef longlong_t  loff_t;

typedef uint32_t    size32_t;
typedef uint64_t    size64_t;
typedef int32_t     ssize32_t;
typedef int64_t     ssize64_t;

#ifndef __MINGW32__
typedef int32_t     off32_t;
typedef int64_t     off64_t;
#endif
typedef uint32_t    uoff32_t;
typedef uint64_t    uoff64_t;
