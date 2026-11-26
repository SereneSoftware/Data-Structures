#include <stdio.h>
#define CAPACITY 5

int stack[CAPACITY];
int top = -1;

void push(int x) {
    if (top == CAPACITY -1) {
        printf("Stack Overflow\n");
        return;
    }
    top=top+1;
    stack[top] = x;
    printf("%d pushed\n", x);
}

int pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return;
    }
    int val = stack[top];
    top = top - 1;
    return val;
}

int peek() {
    if (top < 0) {
        printf("Stack is Empty\n");
        return;
    }
    return stack[top];
}

void display() {
    if (top < 0) {
        printf("Stack is Empty\n");
        return;
    }
    for (int i = top; i > 0; i--) {
        printf("%d\n", stack[i]);
    }
}