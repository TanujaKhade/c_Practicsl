#include <stdio.h>
#include <string.h>

// Define structure
struct Employee {
    int eid;
    char ename[50];
    float esalary;
};

// Function declarations
void searchByName(struct Employee emp[], int n);
void displayMaxSalary(struct Employee emp[], int n);

int main() {
    struct Employee emp[100];
    int n, i, choice;

    printf("Enter number of employees: ");
    scanf("%d", &n);
    getchar(); // clear newline

    // Accept employee details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &emp[i].eid);
        getchar();

        printf("Employee Name: ");
        fgets(emp[i].ename, sizeof(emp[i].ename), stdin);
        emp[i].ename[strcspn(emp[i].ename, "\n")] = 0; // remove newline

        printf("Employee Salary: ");
        scanf("%f", &emp[i].esalary);
        getchar();
    }

    // Menu driven program
    do {
        printf("\n------ MENU ------\n");
        printf("1. Search Employee by Name\n");
        printf("2. Display Employee with Maximum Salary\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                searchByName(emp, n);
                break;
            case 2:
                displayMaxSalary(emp, n);
                break;
            case 3:
                printf("\nExiting program.\n");
                break;
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    } while (choice != 3);

    return 0;
}

// Function to search employee by name
void searchByName(struct Employee emp[], int n) {
    char name[50];
    int found = 0;
    getchar(); // clear buffer if needed
    printf("\nEnter name to search: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    printf("\n--- Search Result ---\n");
    for (int i = 0; i < n; i++) {
        if (strcasecmp(emp[i].ename, name) == 0) {  // case-insensitive match
            printf("ID: %d | Name: %s | Salary: %.2f\n",
                   emp[i].eid, emp[i].ename, emp[i].esalary);
            found = 1;
        }
    }
    if (!found) {
        printf("Employee with name '%s' not found.\n", name);
    }
}

// Function to display employee with maximum salary
void displayMaxSalary(struct Employee emp[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (emp[i].esalary > emp[maxIndex].esalary) {
            maxIndex = i;
        }
    }

    printf("\n--- Employee with Maximum Salary ---\n");
    printf("ID: %d | Name: %s | Salary: %.2f\n",
           emp[maxIndex].eid, emp[maxIndex].ename, emp[maxIndex].esalary);
}
