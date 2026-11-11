#ifndef BASIC_ARITHMETIC
#define BASIC_ARITHMETIC

float addition(float numbers[], int n);
float subtraction(float numbers[], int n);
float multiplication(float numbers[], int n);
double fractionOperation(double numerator[], int n, double denominator[], int m,
                         char op);
int modulo(int a, int b);
double power(double a, int n);
double squareRoot(double x);
double absoluteValue(double n);

double d_addition(double numbers[], int n);
double d_subtraction(double numbers[], int n);
double d_multiplication(double numbers[], int n);
long long factorial(int n);
double bisection_square_root(double x, int iterations);
double taylor_square_root(double x, int approx);
long long floor(double x);
#endif // BASIC ARITHMETIC