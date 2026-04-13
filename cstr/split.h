/*
 * Copyright (c) 2026 John Wood
 * All rights reserved.
 *
 * This file has the implementation of a c string spliter
 */

#ifndef __CSTR_SPLIT_H__
#define __CSTR_SPLIT_H__

#include <local/types.h>
#include <stdbool.h>

typedef struct str_slice {
    ulong_t len;
    ulong_t off;
} str_slice_t;


static inline bool ch_in_cstr(
    char ch,
    char *cstr_p
) {
    if (!ch || !cstr_p || !cstr_p) return false;
    while (*cstr_p) {
        if (ch == *cstr_p) return true;
        ++cstr_p;
    }
    return false;
}



static inline uint_t count_str_token_singdelim(
    const char *src_p,
    uint_t      src_len,
    char        delim
) {
    if (!src_p || !src_len || !delim) return 0;
    uint_t count = 0;
    const char *src_end_p = src_p + src_len;
    for (const char *ptr = src_p; ptr != src_end_p; ++ptr) {
        if (*ptr == delim) ++count;
    }
    return count++;
}
static inline uint_t count_str_token_multidelim(
    const char *src_p,
    uint_t      src_len,
    char       *delims_cstr_p
) {
    if (!src_p || !src_len || !delims_cstr_p || !*delims_cstr_p) return 0;
    uint_t count = 0;
    const char *src_end_p = src_p + src_len;
    for (const char *ptr = src_p; ptr != src_end_p; ++ptr) {
        if (ch_in_cstr(*ptr, delims_cstr_p)) ++count;
    }
    return count++;
}

static inline int split_str_singdelim(
    const char     *src_p,
    uint_t          src_len,
    char            delim,
    uint_t          tok_cnt,
    str_slice_t    *tok_arr_p
) {
    if (
        !src_p || !src_len || !delim || !tok_arr_p
    ) return -1;
    uint_t off_cur = 0;
    uint_t off_prev = 0;
    uint_t tok_len = 0;
    uint_t idx = 0;
    while (off_cur < src_len && idx < tok_cnt) {
        if (*(src_p + off_cur) == delim) {
            tok_arr_p[idx].len = tok_len;
            tok_arr_p[idx].off = off_prev;
            tok_len = 0; // reset tok_len for next token
            off_prev = ++off_cur; // skip current token
            ++idx; // next token
        } else {
            ++tok_len; ++off_cur;
        }
    }
    return (uint_t)tok_cnt;
}

static inline int split_str_multidelim(
    const char     *src_p,
    uint_t          src_len,
    char           *delims_cstr_p,
    uint_t          tok_cnt,
    str_slice_t    *tok_arr_p
) {
    if (
        !src_p || !src_len || !delims_cstr_p || !tok_arr_p
    ) return -1;
    uint_t off_cur = 0;
    uint_t off_prev = 0;
    uint_t tok_len = 0;
    uint_t idx = 0;
    while (off_cur < src_len && idx < tok_cnt) {
        if (ch_in_cstr(*(src_p + off_cur), delims_cstr_p)) {
            tok_arr_p[idx].len = tok_len;
            tok_arr_p[idx].off = off_prev;
            tok_len = 0; // reset tok_len for next token
            off_prev = ++off_cur; // skip current token
            ++idx; // next token
        } else {
            ++tok_len; ++off_cur;
        }
    }
    return (uint_t)tok_cnt;
}




#endif /*__CSTR_SPLIT_H__*/