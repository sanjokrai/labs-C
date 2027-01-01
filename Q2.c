#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

char log_buffer[50];
int log_index = 0;

void *write_log(void *arg) {
  char id = *(char *)arg;

  for (int i = 0; i < 5; i++) {
    int current = log_index;
    usleep(100);
    log_buffer[current] = id;
    log_index = current + 1;
  }
  return NULL;
}

int main(void) {
  pthread_t threads[3];
  char ids[3] = {'1', '2', '3'};

  for (int i = 0; i < 3; i++)
    pthread_create(&threads[i], NULL, write_log, &ids[i]);

  for (int i = 0; i < 3; i++)
    pthread_join(threads[i], NULL);

  printf("Log buffer: %s\n", log_buffer);
  printf("Final log_index: %d\n", log_index);
  return 0;
}
