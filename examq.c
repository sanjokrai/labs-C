#include <stdio.h>
#include <pthread.h>

/* Write your hello() function and main() below */

void* thread_one(void* arg){
    printf("hello from thread\n");
    return NULL;
    
}

void* thread_two(void* arg){
    
    printf("Hello from thread\n");
    return NULL;

}

int main(){

        pthread_t t1,t2;
        pthread_create (&t1 , NULL ,thread_one ,NULL);
        pthread_create (&t2, NULL , thread_two ,NULL);

        pthread_join(t1,NULL);
        pthread_join(t2,NULL);

        printf("Main Finished\n");
        return 0;
}