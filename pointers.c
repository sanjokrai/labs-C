#include <stdio.h>

int main() {

  int arr[] = {10, 20, 30, 40, 50};
  int *prt = arr;

  printf("%d", *prt);
  prt++;
  printf("%d", *prt);
  printf("%d", *(prt + 2));

  return 0;
}
