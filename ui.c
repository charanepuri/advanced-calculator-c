#include <stdio.h>
#include "calculator.h"

void displayMenu()
{
    printf("\n");
    printf("=====================================\n");
    printf("        ADVANCED CALCULATOR\n");
    printf("=====================================\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power\n");
    printf("7. Square Root\n");
    printf("8. Percentage Calculator\n");
    printf("9. Average Calculator\n");
    printf("10. Factorial Calculator\n");
    printf("11. Scientific Calculator\n");
    printf("12. Unit Converter\n");
    printf("13. View History\n");
    printf("14. Exit\n");
    printf("=====================================\n");
}

void displayScientificMenu()
{
    printf("\n");
    printf("=====================================\n");
    printf("      SCIENTIFIC CALCULATOR\n");
    printf("=====================================\n");
    printf("1. Sine\n");
    printf("2. Cosine\n");
    printf("3. Tangent\n");
    printf("4. Log Base 10\n");
    printf("5. Natural Log\n");
    printf("6. Exponential\n");
    printf("7. Absolute Value\n");
    printf("=====================================\n");
}

void displayConverterMenu()
{
    printf("\n");
    printf("=====================================\n");
    printf("         UNIT CONVERTER\n");
    printf("=====================================\n");
    printf("1. Meter to Kilometer\n");
    printf("2. Kilometer to Meter\n");
    printf("3. Meter to Centimeter\n");
    printf("4. Kilogram to Gram\n");
    printf("5. Gram to Kilogram\n");
    printf("6. Celsius to Fahrenheit\n");
    printf("7. Fahrenheit to Celsius\n");
    printf("=====================================\n");
}

void pressEnterToContinue(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
        ;

    printf("\nPress Enter to continue...");
    getchar();
}