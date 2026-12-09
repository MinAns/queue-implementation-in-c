#include <stdio.h>
#include "queue.h"

int main(void)
{
    Queue *queue = createQueue();

    if (queue == NULL) {
        printf("Failed to create queue.\n");
        return 1;
    }

    // Insert elements
    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);

    printf("Queue length: %zu\n", length(queue));

    // Peek at the first element
    int value;

    if (peek(queue, &value)) {
        printf("First element: %d\n", value);
    }

    // Remove the first element
    if (dequeue(queue, &value)) {
        printf("Removed element: %d\n", value);
    }

    printf("Queue length after dequeue: %zu\n", length(queue));

    // Test insertion of a negative value
    enqueue(queue, -1);

    // Remove all remaining elements
    printf("\nRemoving remaining elements:\n");

    while (dequeue(queue, &value)) {
        printf("%d\n", value);
    }

    // Free allocated memory
    destroy(queue);

    return 0;
}