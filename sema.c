#include <pthread.h>
#include <semaphore.h>
#include <stdio.h>

sem_t db_pool;

void *client1(void *arg) {}

void *client2(void *arg) {}

void *client3(void *arg) {}

void *client4(void *arg) {}

void *client5(void *arg) {}

int main() { sem_init(&db_pool, 0, 3); }
