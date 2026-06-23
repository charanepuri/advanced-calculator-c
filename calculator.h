#ifndef CALCULATOR_H
#define CALCULATOR_H

// Basic Operations
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
int modulus(int a, int b);

// Extra Features
double power(double base, double exponent);
double squareRoot(double num);
double percentage(double total, double percent);
double average(double numbers[], int size);
long long factorial(int n);

// History Functions
void saveHistory(const char *operation, double result);
void viewHistory();

// Scientific Calculator Functions
double sine(double angle);
double cosine(double angle);
double tangent(double angle);
double logarithm(double num);
double naturalLog(double num);
double exponential(double num);
double absoluteValue(double num);

// Unit Converter Functions
double meterToKilometer(double meter);
double kilometerToMeter(double km);
double meterToCentimeter(double meter);

double kilogramToGram(double kg);
double gramToKilogram(double gram);

double celsiusToFahrenheit(double celsius);
double fahrenheitToCelsius(double fahrenheit);

// Input Validation Functions
int getInteger(void);
double getDouble(void);

// UI Functions
void displayMenu(void);
void displayScientificMenu(void);
void displayConverterMenu(void);
void pressEnterToContinue(void);

#endif