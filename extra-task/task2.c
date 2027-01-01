#include <stdio.h>

int main() {
  int number;
  printf("Days");
  scanf("%d", &number);

  int years = number / 365;
  int reminder = number % 365;
  int week = reminder / 7;
  int days = reminder % 7;

  printf("YY:WW:DD = %d|%d|%d\n", years, week, days);
  return 0;
}
