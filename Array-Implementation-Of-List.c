#include <stdio.h>
#define MAX 100

int arr[MAX];
int n = 0;

void Insert(int x, int pos) {
    if (n >= MAX) {
        printf("Overflow\n");
        return;
    }

    if (pos < 0 || pos > n) {
        printf("Invalid Index\n");
        return;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = x;
    n++;
    printf("Element %d inserted at index %d\n", x, pos);
}

void Delete(int pos) {
    if (pos > n || pos < 0) {
        printf("Invalid index\n");
        return;
    }
    
    if (n == 0) {
        printf("Underflow\n");
        return;
    }

    int val = arr[pos];
    for (int i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;
    printf("Deleted %d from %d\n", val, pos);
}

void sisplay() {
    if (n == 0) {
        printf("List is empty\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }
}