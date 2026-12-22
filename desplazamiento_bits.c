
#include <stdio.h>
#include "includes.h"

/* Tamaño de las pilas */
#define TASK_STACKSIZE 2048

/* Prioridades de las tareas */
#define TASK1_PRIORITY 1
#define TASK2_PRIORITY 2

/* Pilas de las tareas */
OS_STK task1_stk[TASK_STACKSIZE];
OS_STK task2_stk[TASK_STACKSIZE];

/* Prototipos */
void task1(void *pdata);
void task2(void *pdata);

/* Task1: desplazamiento hacia la izquierda */
void task1(void *pdata)
{
    unsigned char variable;

    while (1)
    {
        variable = 1;

        while (variable <= 128)
        {
            variable = variable << 1;

            if (variable <= 128)
            {
                printf("Valor: %u - Task1\n", (unsigned int)variable);
            }
        }

        /* Retardo de 20 ms al terminar la secuencia */
        OSTimeDlyHMSM(0, 0, 0, 20);
    }
}

/* Task2: desplazamiento hacia la derecha */
void task2(void *pdata)
{
    unsigned char variable;

    while (1)
    {
        variable = 128;

        while (variable >= 1)
        {
            variable = variable >> 1;

            if (variable >= 1)
            {
                printf("Valor: %u - Task2\n", (unsigned int)variable);
            }
        }

        /* Retardo de 4 ms al terminar la secuencia */
        OSTimeDlyHMSM(0, 0, 0, 4);
    }
}

/* Función principal */
int main(void)
{
    OSInit();

    OSTaskCreateExt(
        task1,
        NULL,
        &task1_stk[TASK_STACKSIZE - 1],
        TASK1_PRIORITY,
        TASK1_PRIORITY,
        task1_stk,
        TASK_STACKSIZE,
        NULL,
        0
    );

    OSTaskCreateExt(
        task2,
        NULL,
        &task2_stk[TASK_STACKSIZE - 1],
        TASK2_PRIORITY,
        TASK2_PRIORITY,
        task2_stk,
        TASK_STACKSIZE,
        NULL,
        0
    );

    OSStart();

    return 0;
}
