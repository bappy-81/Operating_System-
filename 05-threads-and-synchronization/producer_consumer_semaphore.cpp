#include <iostream>
#include <pthread.h>
#include <semaphore.h>

using namespace std;

int buffer[5];
int in = 0;
int out = 0;
sem_t empty_slot;
sem_t full;
sem_t mutex;

void* producer(void* arg)
{
    for (int i = 1; i <= 10; i++)
    {
        sem_wait(&empty_slot);
        sem_wait(&mutex);
        buffer[in] = i;
        cout << "Produced: " << i << endl;
        in = (in + 1) % 5;
        sem_post(&mutex);
        sem_post(&full);
    }
    return NULL;
}

void* consumer(void* arg)
{
    for (int i = 1; i <= 10; i++)
    {
        sem_wait(&full);
        sem_wait(&mutex);
        int item = buffer[out];
        cout << "Consumed: " << item << endl;
        out = (out + 1) % 5;
        sem_post(&mutex);
        sem_post(&empty_slot);
    }
    return NULL;
}

int main()
{
    pthread_t producerThread, consumerThread;
    sem_init(&empty_slot, 0, 5);
    sem_init(&full, 0, 0);
    sem_init(&mutex, 0, 1);

    pthread_create(&producerThread, NULL, producer, NULL);
    pthread_create(&consumerThread, NULL, consumer, NULL);

    pthread_join(producerThread, NULL);
    pthread_join(consumerThread, NULL);

    sem_destroy(&empty_slot);
    sem_destroy(&full);
    sem_destroy(&mutex);

    return 0;
}
