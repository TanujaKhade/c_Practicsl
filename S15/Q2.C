#include <stdio.h>
#include <string.h>

// Define structure
struct Customer {
    char name[50];
    float salary;
    int age;
};

int main() {
    struct Customer cust[100], temp;
    int n, i, j;

    printf("Enter number of customers: ");
    scanf("%d", &n);
    getchar(); // clear newline

    // Accept customer details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Customer %d\n", i + 1);

        printf("Name: ");
        fgets(cust[i].name, sizeof(cust[i].name), stdin);
        cust[i].name[strcspn(cust[i].name, "\n")] = 0; // remove newline

        printf("Salary: ");
        scanf("%f", &cust[i].salary);

        printf("Age: ");
        scanf("%d", &cust[i].age);
        getchar(); // clear newline
    }

    // Sort customers by age (descending order)
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (cust[i].age < cust[j].age) {
                temp = cust[i];
                cust[i] = cust[j];
                cust[j] = temp;
            }
        }
    }

    // Display sorted customers
    printf("\n--- Customers Sorted by Age (Descending) ---\n");
    printf("%-20s %-10s %-5s\n", "Name", "Salary", "Age");
    for (i = 0; i < n; i++) {
        printf("%-20s %-10.2f %-5d\n", cust[i].name, cust[i].salary, cust[i].age);
    }

    return 0;
}
