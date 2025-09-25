#include <stdio.h>
#include <string.h>

// Structure for book
struct Book {
    int bookid;
    char booktitle[50];
    char booktype[20];   // e.g., "Reference", "Textbook"
    int bookcopies;
    float bookcost;
};

int main() {
    struct Book books[100];
    int n, i, choice;
    float totalCost;

    printf("Enter number of books: ");
    scanf("%d", &n);
    getchar(); // clear newline from buffer

    // Accept book details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for book %d\n", i + 1);

        printf("Book ID: ");
        scanf("%d", &books[i].bookid);
        getchar(); // clear newline

        printf("Book Title: ");
        fgets(books[i].booktitle, sizeof(books[i].booktitle), stdin);
        books[i].booktitle[strcspn(books[i].booktitle, "\n")] = 0; // remove newline

        printf("Book Type (Reference/Textbook/etc): ");
        fgets(books[i].booktype, sizeof(books[i].booktype), stdin);
        books[i].booktype[strcspn(books[i].booktype, "\n")] = 0; // remove newline

        printf("Number of Copies: ");
        scanf("%d", &books[i].bookcopies);

        printf("Cost per Book: ");
        scanf("%f", &books[i].bookcost);
        getchar(); // clear newline
    }

    // Menu
    do {
        printf("\n------ MENU ------\n");
        printf("1. Display all Reference books\n");
        printf("2. Find total cost of all books\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\n--- Reference Books ---\n");
            for (i = 0; i < n; i++) {
                if (strcasecmp(books[i].booktype, "Reference") == 0) {
                    printf("ID: %d | Title: %s | Type: %s | Copies: %d | Cost: %.2f\n",
                           books[i].bookid, books[i].booktitle, books[i].booktype,
                           books[i].bookcopies, books[i].bookcost);
                }
            }
            break;

        case 2:
            totalCost = 0;
            for (i = 0; i < n; i++) {
                totalCost += books[i].bookcopies * books[i].bookcost;
            }
            printf("\nTotal cost of all books = %.2f\n", totalCost);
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
