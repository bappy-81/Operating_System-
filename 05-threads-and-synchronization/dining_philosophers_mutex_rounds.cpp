#include <iostream>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

using namespace std;

sem_t forkSem[5];
pthread_mutex_t printLock;

void *philosopher(void *arg)
{
    int id = *(int *)arg;
    int left = id;
    int right = (id + 1) % 5;

    for (int round = 1; round <= 3; round++)
    {
        pthread_mutex_lock(&printLock);
        cout << "Philosopher " << id << " is thinking...\n";
        pthread_mutex_unlock(&printLock);

        usleep(15000);

        // Pick up forks
        sem_wait(&forkSem[left]);
        sem_wait(&forkSem[right]);

        pthread_mutex_lock(&printLock);
        cout << "Philosopher " << id << " is EATING (round " << round << ")\n";
        pthread_mutex_unlock(&printLock);

        usleep(25000);

        // Put down forks
        sem_post(&forkSem[left]);
        sem_post(&forkSem[right]);
    }

    pthread_mutex_lock(&printLock);
    cout << "Philosopher " << id << " has finished all meals.\n";
    pthread_mutex_unlock(&printLock);

    return NULL;
}

int main()
{
    pthread_t threads[5];
    int id[5];

    pthread_mutex_init(&printLock, NULL);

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

    cout << "\nAll philosophers are done dining!\n";

    for (int i = 0; i < 5; i++)
    {
        sem_destroy(&forkSem[i]);
    }
    pthread_mutex_destroy(&printLock);

    return 0;
}
