#include "number_conversion.h"
#include <stdio.h>

int main() {
  long long x;
  scanf("%lld", &x);
  char buf[18];
  decimalToHexa(x, buf);
  printf("%s\n", buf);
  return 0;
}