# Queue Implementation in C

A queue data structure implemented in C using a singly linked list.

## Features

- Create an empty queue
- Enqueue elements (add elements to the rear)
- Dequeue elements (remove elements from the front)
- Peek at the front element
- Calculate the queue length
- Free dynamically allocated memory

## Data Structure

This implementation follows the FIFO (First In, First Out) principle.

It uses a singly linked list with head and tail pointers.

## Technologies

- C
- GCC
- Standard C Library

## Project Structure

```text
second/
├── queue.h
├── queue.c
├── main.c
├── README.md
└── .gitignore
```

## Compilation

```bash
gcc -Wall -Wextra -std=c11 -pedantic main.c queue.c -o queue
```

## Execution

```bash
./queue
```
