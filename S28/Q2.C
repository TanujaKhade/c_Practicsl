#include <stdio.h>
#include <stdlib.h>

struct Item {
    int item_number;
    char item_name[50];
    float rate;
    int qty;
    float total;
};

int main() {
    int n, i;
    float grandTotal = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item *items = (struct Item *)malloc(n * sizeof(struct Item));

    // Accept item details
    for (i = 0; i < n; i++) {
        printf("\nEnter details of item %d\n", i + 1);
        printf
