#include <stdio.h>

int main() {
  int digit = 4827;

  int lastDigit = digit % 10;
  int without = digit / 10;

  printf("last digit : %d \n", lastDigit);
  printf("Without LastDigit %d \n", without);
}
