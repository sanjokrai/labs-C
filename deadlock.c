#include <pthread.h>
#include <stdio.h>
#include <unistd.h>

int account_A = 1000;
int account_B = 1000;

pthread_mutex_t lock_A;
pthread_mutex_t lock_B;

void *thread1(void *arg) {

  pthread_mutex_lock(&lock_A);

  printf("Thread A , lock A is waiting \n");
  usleep(1000);

  pthread_mutex_lock(&lock_B);
  account_A -= 100;
  account_B += 100;
  printf("Transfered completed 100 from account A to Account B\n");

  pthread_mutex_unlock(&lock_A);
  pthread_mutex_unlock(&lock_B);
  return NULL;
}

void *thread2(void *arg) {

  pthread_mutex_lock(&lock_A);

  printf("Thread 2 is waiting\n");
  usleep(1000);

  pthread_mutex_lock(&lock_B);
  account_A += 200;
  account_B -= 200;
  printf("Transfered completed 200 from account B to account A\n");

  pthread_mutex_unlock(&lock_A);
  pthread_mutex_unlock(&lock_B);

  return NULL;
}

int main() {

  pthread_mutex_init(&lock_A, NULL);
  pthread_mutex_init(&lock_B, NULL);

  pthread_t t1, t2;
  pthread_create(&t1, NULL, thread1, NULL);
  pthread_create(&t2, NULL, thread2, NULL);
  pthread_join(t1, NULL);
  pthread_join(t2, NULL);

  printf("This program is finished\n");

  pthread_mutex_destroy(&lock_A);
  pthread_mutex_destroy(&lock_B);

  return 0;
}
