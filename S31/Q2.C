#include <stdio.h>
#include "mymacros.h"

int main() {
    int choice;
    int a, b;

    do {
        printf("\n------ MENU ------\n");
        printf("1. Calculate square of a number\n");
        printf("2. Find greater of two numbers\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &a);
                printf("Square of %d = %d\n", a, SQR(a));
                break;

            case 2:
                printf("Enter first number: ");
                scanf("%d", &a);
                printf("Enter second number: ");
                scanf("%d", &b);
                printf("Greater number = %d\n", GREATER2(a, b));
                break;

            case 3:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}
