#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ⚡ Define union for Car
union Car {
    int carNumber;
    char carModelName[50];
    char carColor[20];
    float carCost;
};

// ⚡ Structure to hold each car (because union can store only one field at a time)
struct CarDetails {
    int carNumber;
    char carModelName[50];
    char carColor[20];
    float carCost;
};

// 🔍 Search car by model name
void searchByName(struct CarDetails cars[], int n, char name[]) {
    int found = 0;
    printf("\nSearching for car model: %s\n", name);
    for (int i = 0; i < n; i++) {
        if (strcmp(cars[i].carModelName, name) == 0) {
            printf("Car Found:\n");
            printf("Number: %d | Model: %s | Color: %s | Cost: %.2f\n",
                   cars[i].carNumber, cars[i].carModelName, cars[i].carColor, cars[i].carCost);
            found = 1;
        }
    }
    if (!found)
        printf("❌ No car found with model name '%s'.\n", name);
}

// 🗑️ Delete car by number
int deleteByNumber(struct CarDetails cars[], int n, int number) {
    int index = -1;
    for (int i = 0; i < n; i++) {
        if (cars[i].carNumber == number) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        printf("❌ Car with number %d not found.\n", number);
        return n;
    }

    // Shift cars to delete
    for (int i = index; i < n - 1; i++) {
        cars[i] = cars[i + 1];
    }
    printf("✅ Car with number %d deleted successfully.\n", number);
    return n - 1;
}

// 📜 Display all cars
void displayCars(struct CarDetails cars[], int n) {
    if (n == 0) {
        printf("\nNo cars available.\n");
        return;
    }

    printf("\n%-10s %-20s %-15s %-10s\n", "CarNo", "ModelName", "Color", "Cost");
    printf("---------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-15s %-10.2f\n",
               cars[i].carNumber, cars[i].carModelName, cars[i].carColor, cars[i].carCost);
    }
}

int main() {
    struct CarDetails cars[100];
    int n, choice;

    printf("Enter number of cars: ");
    scanf("%d", &n);

    // ✅ Accept details
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Car %d:\n", i + 1);
        printf("Car Number: ");
        scanf("%d", &cars[i].carNumber);
        printf("Car Model Name: ");
        scanf("%s", cars[i].carModelName);
        printf("Car Color: ");
        scanf("%s", cars[i].carColor);
        printf("Car Cost: ");
        scanf("%f", &cars[i].carCost);
    }

    do {
        printf("\n==== MENU ====\n");
        printf("1. Display all cars\n");
        printf("2. Search car by model name\n");
        printf("3. Delete car by number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            displayCars(cars, n);
            break;
        case 2: {
            char name[50];
            printf("Enter car model name to search: ");
            scanf("%s", name);
            searchByName(cars, n, name);
            break;
        }
        case 3: {
            int number;
            printf("Enter car number to delete: ");
            scanf("%d", &number);
            n = deleteByNumber(cars, n, number);
            break;
        }
        case 4:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}
