#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
  printf("before fork | my PID : %d\n", getpid());
  fork();
  printf("After fork | my PID: %d\n", getpid());
  return 0;
}
