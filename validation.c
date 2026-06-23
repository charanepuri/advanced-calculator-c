#include <stdio.h>
#include "calculator.h"

int getInteger(void)
{
    int num;

    while (scanf("%d", &num) != 1)
    {
        printf("Invalid input. Please enter an integer: ");

        while (getchar() != '\n' && !feof(stdin))
            ;
    }

    return num;
}

double getDouble(void)
{
    double num;

    while (scanf("%lf", &num) != 1)
    {
        printf("Invalid input. Please enter a number: ");

        while (getchar() != '\n' && !feof(stdin))
            ;
    }

    return num;
}