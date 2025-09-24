/**
 * @ Author: luoqi
 * @ Create Time: 2024-07-22 21:57
 * @ Modified by: luoqi
 * @ Modified time: 2024-10-12 21:44
 * @ Description:
 */

#include <bsp.h>
#include <stdlib.h>
#include "qshell/qterm.h"

int main(void)
{
    SCB->VTOR = 0x08010000;
    bsp_sys_init();
    return 0;
}
