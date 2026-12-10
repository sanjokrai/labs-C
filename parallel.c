#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

void calculate_sum(int a, int b, int id) {

  int total = a + b;
  printf("[Child process %d] Math:%d+%d=%d\n", id, a, b, total);
}

int main() {

  pid_t pid1, pid2, pid3;
  printf(
      "Parent process forking children to perform parallel calculation..\n\n");

  pid1 = fork();
  if (pid1 == 0) {

    calculate_sum(10, 5, 1);
    return 0;
  }

  pid2 = fork();
  if (pid2 == 0) {
    calculate_sum(50, 25, 2);
    return 0;
  }

  pid3 = fork();
  if (pid3 == 0) {
    calculate_sum(100, 200, 3);
    return 0;
  }

  wait(NULL);
  wait(NULL);
  wait(NULL);

  printf("\n[Parent Process] All children finished thier work. Exiting.\n");
  return 0;
}
