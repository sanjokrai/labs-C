#include <stdio.h>

int jode(int a, int b) { return a + b; }

int minus(int a, int b) { return a - b; }

int division(int a, int b) { return a % b; }
int multiple(int a, int b) { return a * b; }
int main() {

  int add = jode(3, 5);
  int min = minus(15, 10);
  int div = division(10, 5);
  int mul = multiple(10, 5);

  printf("the sum is %d\n", add);
  printf("the diff is %d\n", min);
  printf("the division is :%d\n", div);
  printf("The multipication is :%d\n", mul);
}
