#include <stdio.h>
#include <math.h>
#include "calculator.h"

#define PI 3.14159265358979323846

double sine(double angle)
{
    return sin(angle * PI / 180.0);
}

double cosine(double angle)
{
    return cos(angle * PI / 180.0);
}

double tangent(double angle)
{
    return tan(angle * PI / 180.0);
}

double logarithm(double num)
{
    if (num <= 0)
    {
        printf("Error: Logarithm is undefined for zero or negative numbers.\n");
        return 0;
    }

    return log10(num);
}

double naturalLog(double num)
{
    if (num <= 0)
    {
        printf("Error: Natural logarithm is undefined for zero or negative numbers.\n");
        return 0;
    }

    return log(num);
}

double exponential(double num)
{
    return exp(num);
}

double absoluteValue(double num)
{
    return fabs(num);
}