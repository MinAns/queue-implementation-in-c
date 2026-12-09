#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

// Create a new node
static Node *createNode(int value)
{
    Node *node = malloc(sizeof(Node));

    if (node == NULL) {
        return NULL;
    }

    node->value = value;
    node->next = NULL;

    return node;
}

// Create an empty queue
Queue *createQueue(void)
{
    Queue *queue = malloc(sizeof(Queue));

    if (queue == NULL) {
        return NULL;
    }

    queue->head = NULL;
    queue->tail = NULL;

    return queue;
}

// Insert a value at the end of the queue
// Return 1 on success and 0 on failure
int enqueue(Queue *queue, int value)
{
    if (queue == NULL) {
        return 0;
    }

    Node *newNode = createNode(value);

    if (newNode == NULL) {
        return 0;
    }

    if (queue->head == NULL) {
        queue->head = newNode;
        queue->tail = newNode;
    } else {
        queue->tail->next = newNode;
        queue->tail = newNode;
    }

    return 1;
}

// Remove the first element and store its value
// Return 1 on success and 0 if the queue is empty
int dequeue(Queue *queue, int *value)
{
    if (queue == NULL || queue->head == NULL || value == NULL) {
        return 0;
    }

    Node *temp = queue->head;

    *value = temp->value;
    queue->head = temp->next;

    if (queue->head == NULL) {
        queue->tail = NULL;
    }

    free(temp);

    return 1;
}

// Return the first element without removing it
int peek(const Queue *queue, int *value)
{
    if (queue == NULL || queue->head == NULL || value == NULL) {
        return 0;
    }

    *value = queue->head->value;

    return 1;
}

// Return the number of elements
size_t length(const Queue *queue)
{
    size_t count = 0;

    if (queue == NULL) {
        return 0;
    }

    Node *current = queue->head;

    while (current != NULL) {
        count++;
        current = current->next;
    }

    return count;
}

// Free all nodes and the queue itself
void destroy(Queue *queue)
{
    if (queue == NULL) {
        return;
    }

    Node *current = queue->head;

    while (current != NULL) {
        Node *temp = current->next;
        free(current);
        current = temp;
    }

    free(queue);
}