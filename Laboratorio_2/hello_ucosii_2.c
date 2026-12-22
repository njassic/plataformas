/*************************
 * Copyright (c) 2004 Altera Corporation, San Jose, California, USA.
 * All rights reserved. See the license agreement at the end of this file.
 *
 * Description:
 * Simple MicroC/OS-II application that creates and runs two tasks.
 * Each task prints a message and delays for three seconds.
 *
 * The original reference description targets Nios II. This source is
 * organized for the Nios V laboratory; verify compatibility with the
 * hardware design, BSP, and MicroC/OS-II version used in the course.
 *************************/

#include <stdio.h>
#include "includes.h"

/* Definition of task stacks */
#define TASK_STACKSIZE 2048

OS_STK task1_stk[TASK_STACKSIZE];
OS_STK task2_stk[TASK_STACKSIZE];

/* Definition of task priorities */
#define TASK1_PRIORITY 1
#define TASK2_PRIORITY 2

/* Task 1: print a message and sleep for three seconds. */
void task1(void *pdata)
{
    (void)pdata;

    while (1)
    {
        printf("Hello from task1\\n");
        OSTimeDlyHMSM(0, 0, 3, 0);
    }
}

/* Task 2: print a message and sleep for three seconds. */
void task2(void *pdata)
{
    (void)pdata;

    while (1)
    {
        printf("Hello from task2\\n");
        OSTimeDlyHMSM(0, 0, 3, 0);
    }
}

/* Main function: create both tasks and start multitasking. */
int main(void)
{
    printf("MicroC/OS-II Licensing Terms\\n");
    printf("============================\\n");
    printf("uC/OS-II is a portable, ROMable, scalable, preemptive, "
           "real-time deterministic\\n");
    printf("multitasking kernel for microprocessors, microcontrollers "
           "and DSPs.\\n");
    printf("This RTOS can be used free of charge under APACHE 2.0 License.\\n");
    printf("For more information, see the license files included in the "
           "BSP project or contact Micrium.\\n");
    printf("For the complete documentation, visit "
           "https://doc.micrium.com/display/ucos/\\n\\n\\n");

    OSTaskCreateExt(task1,
                    NULL,
                    (void *)&task1_stk[TASK_STACKSIZE - 1],
                    TASK1_PRIORITY,
                    TASK1_PRIORITY,
                    task1_stk,
                    TASK_STACKSIZE,
                    NULL,
                    0);

    OSTaskCreateExt(task2,
                    NULL,
                    (void *)&task2_stk[TASK_STACKSIZE - 1],
                    TASK2_PRIORITY,
                    TASK2_PRIORITY,
                    task2_stk,
                    TASK_STACKSIZE,
                    NULL,
                    0);

    OSStart();

    return 0;
}

/*************************
 * License Agreement
 *
 * Copyright (c) 2004 Altera Corporation, San Jose, California, USA.
 * All rights reserved.
 *
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of this software and associated documentation files (the "Software"),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the
 * Software is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
 * THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
 * FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
 * DEALINGS IN THE SOFTWARE.
 *
 * This agreement shall be governed in all respects by the laws of the State
 * of California and by the laws of the United States of America.
 *
 * Altera does not recommend, suggest or require that this reference design
 * file be used in conjunction or combination with any other product.
 *************************/
