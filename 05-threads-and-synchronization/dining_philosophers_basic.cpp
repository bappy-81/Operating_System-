#include <iostream>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>
using namespace std;

sem_t forkSem[5];

void *philosopher(void *arg)
{
    int id = *(int *)arg;
    int left = id;
    int right = (id + 1) % 5;

    cout << "Philosopher " << id << " is thinking\n";
    sem_wait(&forkSem[left]);
    sem_wait(&forkSem[right]);
    cout << "Philosopher " << id << " is eating\n";
    sem_post(&forkSem[left]);
    sem_post(&forkSem[right]);
    cout << "Philosopher " << id << " finished eating\n";

    return NULL;
}

int main()
{
    pthread_t threads[5];
    int id[5];

    for (int i = 0; i < 5; i++)
    {
        sem_init(&forkSem[i], 0, 1);
    }

    for (int i = 0; i < 5; i++)
    {
        id[i] = i;
        pthread_create(&threads[i], NULL, philosopher, &id[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        pthread_join(threads[i], NULL);
    }

    for (int i = 0; i < 5; i++)
    {
        sem_destroy(&forkSem[i]);
    }

    return 0;
}
