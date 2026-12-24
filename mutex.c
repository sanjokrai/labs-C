#include <pthread.h>
#include <stdio.h>

int bank_balance = 1000;
pthread_mutex_t account_lock;

void *withdraw(void *arg) {
  for (int i = 0; i < 100000; i++) {
    pthread_mutex_lock(&account_lock);
    bank_balance -= 10;
    pthread_mutex_unlock(&account_lock);
  }
  return NULL;
}

void *deposite(void *arg) {
  for (int i = 0; i < 100000; i++) {
    pthread_mutex_lock(&account_lock);
    bank_balance += 10;
    pthread_mutex_unlock(&account_lock);
  }
  return NULL;
}

int main() {

  pthread_mutex_init(&account_lock, NULL);
  pthread_t worker1, worker2;
  pthread_create(&worker1, NULL, withdraw, NULL);
  pthread_create(&worker2, NULL, deposite, NULL);
  pthread_join(worker1, NULL);
  pthread_join(worker2, NULL);
  printf("bank_balance %d\n", bank_balance);
  pthread_mutex_destroy(&account_lock);
  return 0;
}
