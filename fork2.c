
#include <stdio.h>

#include <sys/wait.h>
#include <unistd.h>
int main() {
  int shared_var = 100;
  pid_t pid = fork();

  if (pid == 0) {

    shared_var = 200;
    printf("Child: %d\n", shared_var);
  } else {

    wait(NULL);
    printf("parent :%d \n", shared_var);
  }
  return 0;
}
