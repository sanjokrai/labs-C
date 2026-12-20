#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

void *newthread(void *arg) {
  printf("thread 1 is running");
  return NULL;
}

int main() {
  pthread_t thread1;
  pthread_create(&thread1, NULL, newthread, NULL);
  printf("main thread is running\n");
  pthread_join(thread1, NULL);
  return 0;
}
