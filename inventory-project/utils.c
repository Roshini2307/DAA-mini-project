#include <time.h>
#include "inventory.h"

double measureInsertionSort(struct Item arr[], int n) {
    clock_t start = clock();
    insertionSort(arr, n);
    clock_t end = clock();

    return ((double)(end - start)) / CLOCKS_PER_SEC;
}

double measureHeapSort(struct Item arr[], int n) {
    clock_t start = clock();
    heapSort(arr, n);
    clock_t end = clock();

    return ((double)(end - start)) / CLOCKS_PER_SEC;
}