#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// structure definition
struct Car {
    int car_number;
    char car_modelname[50];
    char car_color[20];
    float car_cost;
};

// function to search by model name
void searchByName(struct Car cars[], int n, char name[]) {
    int i, found = 0;
    for (i = 0; i < n; i++) {
        if (strcmp(cars[i].car_modelname, name) == 0) {
            printf("\nCar found:\n");
            printf("Car Number: %d\n", cars[i].car_number);
            printf("Model Name: %s\n", cars[i].car_modelname);
            printf("Color: %s\n", cars[i].car_color);
            printf("Cost: %.2f\n", cars[i].car_cost);
            found = 1;
        }
    }
    if (!found) {
        printf("\nCar with model name '%s' not found!\n", name);
    }
}

// function to display car with highest cost
void displayHighestCost(struct Car cars[], int n) {
    int i, index = 0;
    for (i = 1; i < n; i++) {
        if (cars[i].car_cost > cars[index].car_cost) {
            index = i;
        }
    }
    printf("\nCar with Highest Cost:\n");
    printf("Car Number: %d\n", cars[index].car_number);
    printf("Model Name: %s\n", cars[index].car_modelname);
    printf("Color: %s\n", cars[index].car_color);
    printf("Cost: %.2f\n", cars[index].car_cost);
}

int main() {
    int n, i, choice;
    char searchName[50];

    printf("Enter number of cars: ");
    scanf("%d", &n);

    struct Car *cars = (struct Car *)malloc(n * sizeof(struct Car));

    // accept car details
    for (i = 0; i < n; i++) {
        printf("\nEnter details of car %d\n", i + 1);
        printf("Car Number: ");
        scanf("%d", &cars[i].car_number);
        printf("Model Name: ");
        scanf("%s", cars[i].car_modelname);
        printf("Color: ");
        scanf("%s", cars[i].car_color);
        printf("Cost: ");
        scanf("%f", &cars[i].car_cost);
    }

    // menu-driven operations
    do {
        printf("\n------ MENU ------\n");
        printf("1. Search by Model Name\n");
        printf("2. Display Car with Highest Cost\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter model name to search: ");
                scanf("%s", searchName);
                searchByName(cars, n, searchName);
                break;

            case 2:
                displayHighestCost(cars, n);
                break;

            case 3:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 3);

    free(cars);
    return 0;
}
