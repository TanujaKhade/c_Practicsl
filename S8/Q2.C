#include <stdio.h>

// Define the structure
struct company {
    char name[100];
    char address[200];
    char phone[15];
    int noOfEmployee;
};

int main() {
    struct company c;  // create a variable of type company

    // Input details
    printf("Enter company name: ");
    fgets(c.name, sizeof(c.name), stdin);

    printf("Enter company address: ");
    fgets(c.address, sizeof(c.address), stdin);

    printf("Enter company phone: ");
    fgets(c.phone, sizeof(c.phone), stdin);

    printf("Enter number of employees: ");
    scanf("%d", &c.noOfEmployee);

    // Display details
    printf("\n---- Company Details ----\n");
    printf("Name          : %s", c.name);
    printf("Address       : %s", c.address);
    printf("Phone         : %s", c.phone);
    printf("No. of Employees : %d\n", c.noOfEmployee);

    return 0;
}
