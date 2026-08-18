#include <stdio.h>
#include <pthread.h>

void *foo(void *arg)
{
    (void)arg;
    printf("Thread Execution Done: %d\n", *(int *)arg);
    *(int *)arg = 81;
    return NULL;
}

int main()
{
    int counter = 79;
    pthread_t thread1;
    pthread_create(&thread1, NULL, foo, &counter);
    pthread_join(thread1, NULL);
    printf("Main Thread Execution Done: %d\n", counter);
    return 0;
}
