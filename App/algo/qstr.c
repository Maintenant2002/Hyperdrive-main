/**
 * @ Author: luoqi
 * @ Create Time: 2024-03-14 13:56
 * @ Modified by: luoqi
 * @ Modified time: 2024-08-23 17:33
 * @ Description:
 */

#include "qstr.h"

void *qmemcpy(void *dst, const void *src, uint32_t len)
{
    char *d;
    const char *s;
    if(((char *)dst > ((char *)src + len)) || ((char *)dst < (char *)src)) {
        d = dst;
        s = src;
        while(len--) {
            *d++ = *s++;
        }
    } else {
        d = (char *)((char *)dst + len - 1);
        s = (char *)((char *)src + len - 1);
        while(len--) {
            *d-- = *s--;
        }
    }
    return dst;
}

void *qmemset(void *dest, int c, uint32_t n)
{
    if((dest == QNULL) || n == 0) {
        return QNULL;
    } else {
        char *pdest = (char *)dest;
        while(n--) {
            *pdest++ = c;
        }
        return dest;
    }
}

uint32_t qstrlen(const char *s)
{
    uint32_t len = 0;
    while(*s++ != '\0') {
        len++;
    }
    return len;
}

char *qstrcpy(char *dest, const char *src)
{
    if((dest == QNULL) || (src == QNULL)) {
        return QNULL;
    }
    char *addr = dest;
    while((*dest++ = *src++) != '\0');
    return addr;
}

int qstrcmp(const char *s1, const char *s2)
{
    uint32_t i = 0;

    while((*(s1 + i) != '\0') || (*(s2 + i) != '\0')) {
        if(*(s1 + i) != *(s2 + i)) {
            return 1;
        } else {
            i++;
        }
    }
    return 0;
}

char *qstrinsert(char *s, uint32_t offset, char *c, uint32_t size)
{
    uint32_t len = qstrlen(s);
    qmemcpy(s + offset + size, s + offset, len - offset + 1);
    qmemcpy(s + offset, c, size);
    return s;
}

char *qstrdelete(char *s, uint32_t offset, uint32_t size)
{
    uint32_t len = qstrlen(s);
    qmemcpy(s + offset, s + offset + size, len - offset - size);
    qmemset(s + len - size, 0, size);
    return s;
}
