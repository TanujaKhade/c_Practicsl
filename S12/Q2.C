#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[50];
    struct Date joiningDate;
};

// 🔹 Function to display employee details
void displayEmployee(struct Employee *e) {
    printf("ID: %d | Name: %s | Joining Date: %02d-%02d-%04d\n",
           e->id, e->name, e->joiningDate.day, e->joiningDate.month, e->joiningDate.year);
}

int main() {
    int n, searchMonth;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee employees[100];

    // 🔹 Accept details of employees
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &employees[i].id);
        printf("Name: ");
        scanf(" %[^\n]", employees[i].name); // Accept full name with spaces
        printf("Joining Date (dd mm yyyy): ");
        scanf("%d %d %d", &employees[i].joiningDate.day,
                          &employees[i].joiningDate.month,
                          &employees[i].joiningDate.year);
    }

    // 🔹 Accept month to search
    printf("\nEnter month to search employees (1-12): ");
    scanf("%d", &searchMonth);

    printf("\nEmployees who joined in month %d:\n", searchMonth);
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (employees[i].joiningDate.month == searchMonth) {
            displayEmployee(&employees[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("❌ No employee found for this month.\n");
    }

    return 0;
}
