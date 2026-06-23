#include "calculator.h"

/* Length Converter */
double meterToKilometer(double meter)
{
    return meter / 1000.0;
}

double kilometerToMeter(double km)
{
    return km * 1000.0;
}

double meterToCentimeter(double meter)
{
    return meter * 100.0;
}

/* Weight Converter */
double kilogramToGram(double kg)
{
    return kg * 1000.0;
}

double gramToKilogram(double gram)
{
    return gram / 1000.0;
}

/* Temperature Converter */
double celsiusToFahrenheit(double celsius)
{
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheitToCelsius(double fahrenheit)
{
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}