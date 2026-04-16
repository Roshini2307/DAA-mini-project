#include <stdio.h>
#include "inventory.h"

// Function declarations
double measureInsertionSort(struct Item arr[], int n);
double measureHeapSort(struct Item arr[], int n);

int main() {
    int n;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item items[n], items_copy[n];

    // Input
    inputItems(items, n);

    // Copy array
    for(int i = 0; i < n; i++) {
        items_copy[i] = items[i];
    }

    // Measure time
    double insertion_time = measureInsertionSort(items, n);
    double heap_time = measureHeapSort(items_copy, n);

    // Display results
    printf("\n--- Insertion Sort Result ---");
    displayItems(items, n);
    printf("Time Taken: %f seconds\n", insertion_time);

    printf("\n--- Heap Sort Result ---");
    displayItems(items_copy, n);
    printf("Time Taken: %f seconds\n", heap_time);

    // Comparison
    if(insertion_time < heap_time)
        printf("\nInsertion Sort is faster for this dataset.\n");
    else
        printf("\nHeap Sort is faster for this dataset.\n");

    return 0;
}