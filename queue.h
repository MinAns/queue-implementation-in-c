#ifndef QUEUE_H
#define QUEUE_H

#include <stddef.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct Queue {
    Node *head;
    Node *tail;
} Queue;

Queue *createQueue(void);
int enqueue(Queue *queue, int value);
int dequeue(Queue *queue, int *value);
int peek(const Queue *queue, int *value);
size_t length(const Queue *queue);
void destroy(Queue *queue);

#endif