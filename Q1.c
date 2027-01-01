#include <pthread.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int bank_balance = 10000;

void *Despositor(void *arg) {

  for (int i = 0; i < 1000000; i++) {
    bank_balance += 10;
  }
  return NULL;
}
void *withdraw(void *arg) {

  for (int i = 0; i < 1000000; i++) {

    bank_balance -= 10;
  }
  return NULL;
}

int main() {

  pthread_t thread1, thread2;
  pthread_create(&thread1, NULL, Despositor, NULL);
  pthread_create(&thread2, NULL, withdraw, NULL);

  pthread_join(thread1, NULL);
  pthread_join(thread2, NULL);
  printf("total balance = %d\n", bank_balance);
  return 0;
}
