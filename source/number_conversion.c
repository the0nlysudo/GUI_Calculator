#include "number_conversion.h"
#include "basic_arithmetic.h"

long long decimalToBinary(int n) {
  long long x = 0;
  int index = 0;
  while (true) {
    x += (n % 2) * power(10, index);
    n /= 2;
    index++;
    if (n == 1) {
      x += (n % 2) * power(10, index);
      break;
    }
  }
  return x;
}

int binaryToDecimal(long long n) {
  int x = 0;
  for (int i = 0; n > 0; ++i) {
    x += (n % 10) * power(2, i);
    n /= 10;
  }
  return x;
}

long long decimalToOctal(int n) {
  long long x = 0;
  int index = 0;
  while (true) {
    x += (n % 8) * power(10, index);
    n /= 8;
    index++;
    if (n == 1) {
      x += (n % 8) * power(10, index);
      break;
    }
  }
  return x;
}

void decimalToHexa(int n, char buf[]) {
  int index = 0;
  while (true) {
    buf[index] += ((n % 16) * power(10, index) + '0');
    n /= 8;
    index++;
    if (n == 1) {
      buf[index] += ((n % 16) * power(10, index) + '0');
      break;
    }
  }
  return;
}
