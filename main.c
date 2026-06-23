#include <stdio.h>
#include "calculator.h"

int main()
{
    int choice;
    double num1, num2, result;
    char operation[100];

    do
    {
        displayMenu();

        printf("Enter your choice: ");
        choice = getInteger();

        switch (choice)
        {
        case 1:
        {
            printf("Enter first number: ");
            num1 = getDouble();

            printf("Enter second number: ");
            num2 = getDouble();

            result = add(num1, num2);

            printf("Result = %.2lf\n", result);

            sprintf(operation, "%.2lf + %.2lf", num1, num2);
            saveHistory(operation, result);
            break;
        }

        case 2:
        {
            printf("Enter first number: ");
            num1 = getDouble();

            printf("Enter second number: ");
            num2 = getDouble();

            result = subtract(num1, num2);

            printf("Result = %.2lf\n", result);

            sprintf(operation, "%.2lf - %.2lf", num1, num2);
            saveHistory(operation, result);
            break;
        }

        case 3:
        {
            printf("Enter first number: ");
            num1 = getDouble();

            printf("Enter second number: ");
            num2 = getDouble();

            result = multiply(num1, num2);

            printf("Result = %.2lf\n", result);

            sprintf(operation, "%.2lf * %.2lf", num1, num2);
            saveHistory(operation, result);
            break;
        }

        case 4:
        {
            printf("Enter first number: ");
            num1 = getDouble();

            printf("Enter second number: ");
            num2 = getDouble();

            result = divide(num1, num2);

            if (num2 != 0)
            {
                printf("Result = %.2lf\n", result);

                sprintf(operation, "%.2lf / %.2lf", num1, num2);
                saveHistory(operation, result);
            }

            break;
        }

        case 5:
        {
            int a, b, modResult;

            printf("Enter first integer: ");
            a = getInteger();

            printf("Enter second integer: ");
            b = getInteger();

            modResult = modulus(a, b);

            if (b != 0)
            {
                printf("Result = %d\n", modResult);

                sprintf(operation, "%d %% %d", a, b);
                saveHistory(operation, modResult);
            }

            break;
        }

        case 6:
        {
            printf("Enter base: ");
            num1 = getDouble();

            printf("Enter exponent: ");
            num2 = getDouble();

            result = power(num1, num2);

            printf("Result = %.2lf\n", result);

            sprintf(operation, "%.2lf ^ %.2lf", num1, num2);
            saveHistory(operation, result);
            break;
        }

        case 7:
        {
            printf("Enter a number: ");
            num1 = getDouble();

            result = squareRoot(num1);

            if (num1 >= 0)
            {
                printf("Result = %.2lf\n", result);

                sprintf(operation, "sqrt(%.2lf)", num1);
                saveHistory(operation, result);
            }

            break;
        }

        case 8:
        {
            printf("Enter total value: ");
            num1 = getDouble();

            printf("Enter percentage: ");
            num2 = getDouble();

            result = percentage(num1, num2);

            printf("Result = %.2lf\n", result);

            sprintf(operation, "%.2lf%% of %.2lf", num2, num1);
            saveHistory(operation, result);
            break;
        }

        case 9:
        {
            int n;

            printf("How many numbers? ");
            n = getInteger();

            if (n <= 0)
            {
                printf("Number count must be greater than zero.\n");
                break;
            }

            double arr[n];

            for (int i = 0; i < n; i++)
            {
                printf("Enter number %d: ", i + 1);
                arr[i] = getDouble();
            }

            result = average(arr, n);

            printf("Average = %.2lf\n", result);

            sprintf(operation, "Average of %d numbers", n);
            saveHistory(operation, result);
            break;
        }

        case 10:
        {
            int n;

            printf("Enter a number: ");
            n = getInteger();

            if (n < 0)
            {
                printf("Factorial of negative numbers is not possible.\n");
                break;
            }

            long long fact = factorial(n);

            printf("Factorial = %lld\n", fact);

            sprintf(operation, "%d!", n);
            saveHistory(operation, (double)fact);
            break;
        }

        case 11:
        {
            int sciChoice;
            double num, sciResult = 0;

            displayScientificMenu();

            printf("Enter your choice: ");
            sciChoice = getInteger();

            printf("Enter a number: ");
            num = getDouble();

            switch (sciChoice)
            {
            case 1:
                sciResult = sine(num);
                printf("Result = %.4lf\n", sciResult);
                sprintf(operation, "sin(%.2lf)", num);
                saveHistory(operation, sciResult);
                break;

            case 2:
                sciResult = cosine(num);
                printf("Result = %.4lf\n", sciResult);
                sprintf(operation, "cos(%.2lf)", num);
                saveHistory(operation, sciResult);
                break;

            case 3:
                sciResult = tangent(num);
                printf("Result = %.4lf\n", sciResult);
                sprintf(operation, "tan(%.2lf)", num);
                saveHistory(operation, sciResult);
                break;

            case 4:
                sciResult = logarithm(num);
                if (num > 0)
                {
                    printf("Result = %.4lf\n", sciResult);
                    sprintf(operation, "log(%.2lf)", num);
                    saveHistory(operation, sciResult);
                }
                break;

            case 5:
                sciResult = naturalLog(num);
                if (num > 0)
                {
                    printf("Result = %.4lf\n", sciResult);
                    sprintf(operation, "ln(%.2lf)", num);
                    saveHistory(operation, sciResult);
                }
                break;

            case 6:
                sciResult = exponential(num);
                printf("Result = %.4lf\n", sciResult);
                sprintf(operation, "exp(%.2lf)", num);
                saveHistory(operation, sciResult);
                break;

            case 7:
                sciResult = absoluteValue(num);
                printf("Result = %.4lf\n", sciResult);
                sprintf(operation, "abs(%.2lf)", num);
                saveHistory(operation, sciResult);
                break;

            default:
                printf("Invalid choice.\n");
            }

            break;
        }

        case 12:
        {
            int converterChoice;
            double value;

            displayConverterMenu();

            printf("Enter your choice: ");
            converterChoice = getInteger();

            printf("Enter value: ");
            value = getDouble();

            switch (converterChoice)
            {
            case 1:
                printf("%.2lf m = %.4lf km\n",
                       value,
                       meterToKilometer(value));
                break;

            case 2:
                printf("%.2lf km = %.2lf m\n",
                       value,
                       kilometerToMeter(value));
                break;

            case 3:
                printf("%.2lf m = %.2lf cm\n",
                       value,
                       meterToCentimeter(value));
                break;

            case 4:
                printf("%.2lf kg = %.2lf g\n",
                       value,
                       kilogramToGram(value));
                break;

            case 5:
                printf("%.2lf g = %.4lf kg\n",
                       value,
                       gramToKilogram(value));
                break;

            case 6:
                printf("%.2lf °C = %.2lf °F\n",
                       value,
                       celsiusToFahrenheit(value));
                break;

            case 7:
                printf("%.2lf °F = %.2lf °C\n",
                       value,
                       fahrenheitToCelsius(value));
                break;

            default:
                printf("Invalid choice.\n");
            }

            break;
        }

        case 13:
            viewHistory();
            break;

        case 14:
            printf("\nThank you for using Advanced Calculator.\n");
            break;

        default:
            printf("\nInvalid choice. Please select between 1 and 14.\n");
        }

        if (choice != 14)
        {
            pressEnterToContinue();
        }

    } while (choice != 14);

    return 0;
}