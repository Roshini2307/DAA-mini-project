#ifndef INVENTORY_H
#define INVENTORY_H

struct Item {
    int id;
    char name[50];
    float price;
    int quantity;
};

// Functions
void inputItems(struct Item arr[], int n);
void displayItems(struct Item arr[], int n);

// Sorting
void insertionSort(struct Item arr[], int n);
void heapSort(struct Item arr[], int n);

#endif