#include <stdio.h>
#include <string.h>

// Union to store one field at a time
union Movie {
    char name[50];
    int release_year;
    float duration;
};

// Structure to hold full movie data
struct MovieRecord {
    union Movie data;   // union (for each field input)
    char name[50];
    int release_year;
    float duration;
};

// Function to sort movies by release year (ascending)
void sortByReleaseYear(struct MovieRecord movies[], int n) {
    struct MovieRecord temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (movies[i].release_year > movies[j].release_year) {
                temp = movies[i];
                movies[i] = movies[j];
                movies[j] = temp;
            }
        }
    }
}

int main() {
    struct MovieRecord movies[100];
    int n;

    printf("Enter number of movies: ");
    scanf("%d", &n);
    getchar(); // clear newline

    // Accept movie details
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Movie %d\n", i + 1);

        printf("Name: ");
        fgets(movies[i].data.name, sizeof(movies[i].data.name), stdin);
        movies[i].data.name[strcspn(movies[i].data.name, "\n")] = 0;
        strcpy(movies[i].name, movies[i].data.name);

        printf("Release Year: ");
        scanf("%d", &movies[i].data.release_year);
        movies[i].release_year = movies[i].data.release_year;

        printf("Duration (in hours): ");
        scanf("%f", &movies[i].data.duration);
        movies[i].duration = movies[i].data.duration;
        getchar();
    }

    // Sort movies by release year
    sortByReleaseYear(movies, n);

    // Display sorted movies
    printf("\n--- Movies Sorted by Release Year ---\n");
    printf("%-25s %-15s %-10s\n", "Name", "Release Year", "Duration");
    for (int i = 0; i < n; i++) {
        printf("%-25s %-15d %-10.2f\n",
               movies[i].name, movies[i].release_year, movies[i].duration);
    }

    return 0;
}
