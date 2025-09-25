#include <stdio.h>
#include <string.h>

// -------- Structure --------
struct Car {
    int car_number;
    char car_modelname[50];
    char car_color[20];
    float car_cost;
};

// -------- Function Declarations --------
void deleteNthCar(struct Car cars[], int *n);
void displayRedCars(struct Car cars[], int n);
void displayAllCars(struct Car cars[], int n);

int main() {
    struct Car cars[100];
    int n, i, choice;

    printf("Enter number of cars: ");
    scanf("%d", &n);
    getchar(); // clear newline from buffer

    // ---- Accept car details ----
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Car %d\n", i + 1);

        printf("Car Number: ");
        scanf("%d", &cars[i].car_number);
        getchar();

        printf("Car Model Name: ");
        fgets(cars[i].car_modelname, sizeof(cars[i].car_modelname), stdin);
        cars[i].car_modelname[strcspn(cars[i].car_modelname, "\n")] = 0;

        printf("Car Color: ");
        fgets(cars[i].car_color, sizeof(cars[i].car_color), stdin);
        cars[i].car_color[strcspn(cars[i].car_color, "\n")] = 0;

        printf("Car Cost: ");
        scanf("%f", &cars[i].car_cost);
        getchar();
    }

    // ---- Menu ----
    do {
        printf("\n------ MENU ------\n");
        printf("1. Delete Nth Car Record\n");
        printf("2. Display Details of Red Color Cars\n");
        printf("3. Display All Cars\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            deleteNthCar(cars, &n);
            break;
        case 2:
            displayRedCars(cars, n);
            break;
        case 3:
            displayAllCars(cars, n);
            break;
        case 4:
            printf("\nExiting program.\n");
            break;
        default:
            printf("\nInvalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}

// -------- Function Definitions --------

// a) Delete nth car record
void deleteNthCar(struct Car cars[], int *n) {
    int pos;
    if (*n == 0) {
        printf("\nNo records to delete.\n");
        return;
    }

    printf("Enter position (1 to %d) to delete: ", *n);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n) {
        printf("\nInvalid position!\n");
        return;
    }

    for (int i = pos - 1; i < *n - 1; i++) { // shift left
        cars[i] = cars[i + 1];
    }
    (*n)--;

    printf("\nRecord %d deleted successfully.\n", pos);
}

// b) Display details of red color cars
void displayRedCars(struct Car cars[], int n) {
    int found = 0;
    printf("\n--- Red Color Cars ---\n");
    for (int i = 0; i < n; i++) {
        if (strcasecmp(cars[i].car_color, "Red") == 0) { // case-insensitive
            printf("Number: %d | Model: %s | Color: %s | Cost: %.2f\n",
                   cars[i].car_number, cars[i].car_modelname,
                   cars[i].car_color, cars[i].car_cost);
            found = 1;
        }
    }
    if (!found)
        printf("No red color cars found.\n");
}

// Display all cars
void displayAllCars(struct Car cars[], int n) {
    if (n == 0) {
        printf("\nNo car records available.\n");
        return;
    }

    printf("\n--- All Cars ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d) Number: %d | Model: %s | Color: %s | Cost: %.2f\n",
               i + 1, cars[i].car_number, cars[i].car_modelname,
               cars[i].car_color, cars[i].car_cost);
    }
}
