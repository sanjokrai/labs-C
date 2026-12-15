include <stdio.h>
2
3 int add(int a, int b) {
4 return a + b;
5 }
6
7 int main() {
8 int result = add(5, 3);
9 printf("Result: %d\n", result);
10 return 0;
11 }