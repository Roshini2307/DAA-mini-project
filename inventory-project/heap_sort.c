#include "inventory.h"

// Helper function
void heapify(struct Item arr[], int n, int i) {
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && arr[left].quantity > arr[largest].quantity)
        largest = left;

    if(right < n && arr[right].quantity > arr[largest].quantity)
        largest = right;

    if(largest != i) {
        struct Item temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        heapify(arr, n, largest);
    }
}

void heapSort(struct Item arr[], int n) {
    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for(int i = n - 1; i > 0; i--) {
        struct Item temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0);
    }
}