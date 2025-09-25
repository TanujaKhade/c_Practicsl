#include <stdio.h>

// -------- Structure --------
struct Person {
    int pid;
    char pname[50];
    int page;
    float psalary;
    long long pcontactno;
};

// -------- Function Declarations --------
void displayAll(struct Person p[], int n);
void displayMinSalary(struct Person p[], int n);

int main() {
    struct Person p[100];
    int n, i;

    printf("Enter number of persons: ");
    scanf("%d", &n);

    // ---- Accept details ----
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Person %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].pid);

        printf("Name: ");
        scanf("%s", p[i].pname);

        printf("Age: ");
        scanf("%d", &p[i].page);

        printf("Salary: ");
        scanf("%f", &p[i].psalary);

        printf("Contact No: ");
        scanf("%lld", &p[i].pcontactno);
    }

    printf("\n--- All Persons ---\n");
    displayAll(p, n);

    printf("\n--- Person with Minimum Salary ---\n");
    displayMinSalary(p, n);

    return 0;
}

// -------- Display All Records --------
void displayAll(struct Person p[], int n) {
    for (int i = 0; i < n; i++) {
        printf("ID: %d | Name: %s | Age: %d | Salary: %.2f | Contact: %lld\n",
               p[i].pid, p[i].pname, p[i].page, p[i].psalary, p[i].pcontactno);
    }
}

// -------- Display Person with Minimum Salary --------
void displayMinSalary(struct Person p[], int n) {
    if (n == 0) {
        printf("No records found.\n");
        return;
    }

    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (p[i].psalary < p[minIndex].psalary) {
            minIndex = i;
        }
    }

    printf("ID: %d | Name: %s | Age: %d | Salary: %.2f | Contact: %lld\n",
           p[minIndex].pid, p[minIndex].pname, p[minIndex].page,
           p[minIndex].psalary, p[minIndex].pcontactno);
}
