#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int sub1, sub2, sub3;
    float percentage;
};

int main() {
    int n, i;
    struct Student *students;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Dynamic memory allocation
    students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input student details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Enter marks of 3 subjects: ");
        scanf("%d %d %d", &students[i].sub1, &students[i].sub2, &students[i].sub3);

        students[i].percentage = (students[i].sub1 + students[i].sub2 + students[i].sub3) / 3.0;
    }

    // Display records
    printf("\n%-15s %-10s %-10s %-10s %-10s\n", "Name", "Sub1", "Sub2", "Sub3", "Percentage");
    for (i = 0; i < n; i++) {
        printf("%-15s %-10d %-10d %-10d %-10.2f\n", 
               students[i].name, 
               students[i].sub1, 
               students[i].sub2, 
               students[i].sub3, 
               students[i].percentage);
    }

    // Free allocated memory
    free(students);

    return 0;
}
