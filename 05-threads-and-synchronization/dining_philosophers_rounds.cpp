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

    for (int r = 1; r <= 3; r++)
    {
        cout << "Philosopher " << id << " is thinking...\n";
        usleep(10000);

        // To prevent deadlock, asymmetry or order
        sem_wait(&forkSem[left]);
        sem_wait(&forkSem[right]);

        cout << "Philosopher " << id << " is EATING (round " << r << ")\n";
        usleep(20000);

        sem_post(&forkSem[left]);
        sem_post(&forkSem[right]);
    }

    cout << "Philosopher " << id << " has finished all meals.\n";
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

    cout << "\nAll philosophers are done dining!\n";

    for (int i = 0; i < 5; i++)
    {
        sem_destroy(&forkSem[i]);
    }

    return 0;
}
