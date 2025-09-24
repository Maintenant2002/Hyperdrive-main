/**
 * @ Author: luoqi
 * @ Create Time: 2024-03-14 13:56
 * @ Modified by: luoqi
 * @ Modified time: 2024-05-15 16:14
 * @ Description:
 */

#ifndef _QSTR_H
#define _QSTR_H
#ifdef __cplusplus
 extern "C"{
#endif

#include <stdint.h>

#define QNULL   (void*)0

void *qmemcpy(void *dst, const void *src, uint32_t len);

void *qmemset(void *dst, int c, uint32_t n);

uint32_t qstrlen(const char *s);

char *qstrcpy(char *dst, const char *src);

int qstrcmp(const char *s1, const char *s2);

char *qstrinsert(char *s, uint32_t offset, char *c, uint32_t size);

char *qstrdelete(char *s, uint32_t offset, uint32_t size);

#ifdef __cplusplus
 }
#endif
#endif
