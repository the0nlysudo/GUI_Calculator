#include "basic_arithmetic.h"
#include <float.h>
#include <stdio.h>

float addition(float numbers[], int n) {
  float sum = 0;
  for (int i = 0; i < n; i++) {
    sum += numbers[i];
  }
  return sum;
}

double d_addition(double numbers[], int n) {
  double sum = 0;
  for (int i = 0; i < n; i++) {
    sum += numbers[i];
  }
  return sum;
}

float subtraction(float numbers[], int n) { return 0.0f; }

double d_subtraction(double numbers[], int n) { return 0.0; }

float multiplication(float numbers[], int n) {
  float product = 1;
  for (int i = 0; i < n; ++i) {
    product *= numbers[i];
  }
  return product;
}

double d_multiplication(double numbers[], int n) {
  double product = 1;
  for (int i = 0; i < n; ++i) {
    product *= numbers[i];
  }
  return product;
}

double fractionOperation(double numerator[], int n, double denominator[], int m,
                         char op) {
  double result = 0.0;
  switch (op) {

  case '+':
    result = d_addition(numerator, n) / d_addition(denominator, m);
    return result;
  case '-':
    result = d_subtraction(numerator, n) / d_subtraction(denominator, m);
    return result;
  case '*':
    result = d_multiplication(numerator, n) / d_multiplication(denominator, m);
    return result;
  default:
    return 0.0;
  }
}

int modulo(int a, int b) {
  int mod = a - (a / b) * b;
  return mod;
}

double power(double a, int n) {
  double result = 1;
  for (int i = 0; i < n; ++i) {
    if (n > 0)
      result *= a;
    else
      result /= a;
  }
  return result;
}

long long factorial(int n) {
  long long result = 1;
  for (int i = 2; i <= n; i++) {
    result *= i;
  }
  return result;
}

double squareRoot(double x) {
  // on the range [0,1] use the bispect search
  if (x <= 1 && x >= 0) {
    // call the bisection method
    return bisection_square_root(x, 100000);
    // on range ]1,+x.xxxxe+12s[
  } else if (x > 1 && x <= 1.0e+12) {
    return taylor_square_root(x, 4);
  } else if (x > 1.0e+12) {
    return bisection_square_root(x, 100000);
  } else {
    printf("invalid operation !\n");
    return -1.0;
  }
}

// approximating the square root using the taylor serie
double taylor_square_root(double x, int approx) {

  // step 1 find the expansion point (the closest perfect square)
  double min = x;
  double new_min = x;
  long long closest_perfect_square = 0;
  long long last_index = 0;
  for (long long i = 0; i * i <= x; ++i) {
    new_min = x - i * i;
    if (min > new_min) {
      min = new_min;
      closest_perfect_square = i * i;
    }
    last_index = i;
  }
  last_index++;
  new_min = last_index * last_index - x;
  if (min > new_min) {
    min = -new_min;
    closest_perfect_square = last_index * last_index;
  } else {
    last_index--;
  }
  // step 2 using the simplified taylor expansion formula
  double a = last_index;
  double h = x - (a * a);
  double sum = a;
  // for (int i = 0; i <= approx; ++i) {
  //   double product = 1.0;
  //   for (int j = 0; j <= i - 1; ++j) {
  //     product *= (0.5 - i) * (last_index / (power(last_index, 2 * j)));
  //   }
  //   sum += product * (1.0 / factorial(i)) * power(x - last_index, i);
  // }

  for (long long n = 1; n <= approx; ++n) {
    double numerator =
        power(-1, (n - 1) % 2) * factorial(2 * n - 2) * power(h, n);
    double denominator = power(2, 2 * n - 1) * factorial(n - 1) * factorial(n) *
                         power(a, 2 * n - 1);

    double term1 = power(-1, (n - 1) % 2) / power(2, 2 * n - 1);
    double term2 = factorial(2 * n - 2) / factorial(n - 1);
    double term3 = power(h, n) / factorial(n);
    double term4 = 1.0 / power(a, 2 * n - 1);
    sum += term1 * term2 * term3 * term4;
  }

  return sum;
}

long long floor(double x) {
  long long n = x;
  return n;
}

double bisection_square_root(double x, int iterations) {
  // [0,1]
  double start = 0, end = DBL_MAX;
  for (int i = 1; i <= iterations; ++i) {
    double new_end = (start + end) / 2;
    if (start * start <= x && x < new_end * new_end) {
      end = new_end;
    } else if (new_end * new_end <= x && x < end * end) {
      start = new_end;
    }
  };
  return (start + end) / 2;
}

double absoluteValue(double n) {
  if (n >= 0)
    return n;
  else
    return -n;
}
