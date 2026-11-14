#include <stdio.h>

void LinearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Key found at %d\n", i);
            return;
        }
    }
    printf("Key Not found\n");
}

void BinarySearch(int arr[], int n, int key) {
    int low=0;
    int high=n-1;
    while(high >= low) {
        int mid = (high + low)/2;
        if (arr[mid] == key) {
            printf("Key found at position %d", mid+1);
            return;
        } else if (key < arr[mid]){  
          high = mid-1;
        
        } else {
          low=mid+1;  
        }
    }
}

void BubbleSort (int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
          if (arr[j] > arr[j+1]) {
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
          }
        }
    }
}

int main () {
    int arr[] = {2, 4, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    LinearSearch(arr, n, 6);
    BinarySearch(arr, n, 8);
    BubbleSort(arr, n);
    return 0;
}