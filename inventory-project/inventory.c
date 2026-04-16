#include <stdio.h>
#include "inventory.h"

void inputItems(struct Item arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("\nItem %d:\n", i + 1);

        printf("ID: ");
scanf("%d", &arr[i].id);

printf("Name: ");
scanf(" %[^\n]", arr[i].name);

printf("Price: ");
scanf("%f", &arr[i].price);

printf("Quantity: ");
scanf("%d", &arr[i].quantity);
    }
}

void displayItems(struct Item arr[], int n) {
    printf("\nID\tName\tPrice\tQuantity\n");
    for(int i = 0; i < n; i++) {
        printf("%d\t%s\t%.2f\t%d\n",
               arr[i].id,
               arr[i].name,
               arr[i].price,
               arr[i].quantity);
    }
}