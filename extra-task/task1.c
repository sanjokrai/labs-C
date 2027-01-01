#include <stdio.h>

int main() {

  int number;

  printf("enter seocnds");
  scanf("%d", &number);

  int hour = number / 3600;
  int reminder = number % 3600;
  int minutes = reminder / 60;
  int second = reminder % 60;

  printf("The HH:MM:SS:=%d:%d:%d||", hour, minutes, second);
  return 0;
}
