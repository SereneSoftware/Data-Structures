#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int x) {
    if (rear == SIZE -1) {
        printf("Queue Overflow\n");
        return;
    }
    rear = rear +1;
    queue[rear] = x;
    printf("Element %d enqueued\n", x);
}

void dequeue() {
    if (front < 0) {
        printf("Queue Underflow\n");
        return;
    }

    int val = queue[front];
    front = front + 1;
    printf("%d\n", val);
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    for (int i = front; i <= rear; i++) {
        printf('%d', queue[i]);
    }
}