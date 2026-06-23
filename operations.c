#include <stdio.h>
#include <math.h>
#include "calculator.h"

// Basic Operations
double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    if (b == 0)
    {
        printf("Error: Cannot divide by zero.\n");
        return 0;
    }

    return a / b;
}

int modulus(int a, int b)
{
    if (b == 0)
    {
        printf("Error: Cannot perform modulus by zero.\n");
        return 0;
    }

    return a % b;
}

// Extra Features
double power(double base, double exponent)
{
    return pow(base, exponent);
}

double squareRoot(double num)
{
    if (num < 0)
    {
        printf("Error: Square root of a negative number is not possible.\n");
        return 0;
    }

    return sqrt(num);
}

double percentage(double total, double percent)
{
    return (total * percent) / 100.0;
}

double average(double numbers[], int size)
{
    if (size <= 0)
    {
        printf("Error: Number count must be greater than zero.\n");
        return 0;
    }

    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += numbers[i];
    }

    return sum / size;
}

long long factorial(int n)
{
    if (n < 0)
    {
        printf("Error: Factorial of a negative number is not possible.\n");
        return 0;
    }

    long long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    return fact;
}

// History Functions
void saveHistory(const char *operation, double result)
{
    FILE *fp = fopen("history.txt", "a");

    if (fp == NULL)
    {
        printf("Error: Unable to open history file.\n");
        return;
    }

    fprintf(fp, "%s = %.2lf\n", operation, result);

    fclose(fp);
}

void viewHistory(void)
{
    FILE *fp = fopen("history.txt", "r");

    if (fp == NULL)
    {
        printf("\nNo calculation history available.\n");
        return;
    }

    char line[100];

    printf("\n=====================================\n");
    printf("         CALCULATION HISTORY\n");
    printf("=====================================\n");

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
    }

    printf("=====================================\n");

    fclose(fp);
}