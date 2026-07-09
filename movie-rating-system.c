 
#include <stdio.h>
#include<string.h>
 
struct Movie {
    char title[50];
    char director[50];
    int releaseYear;
    float rating;
};
 
void addMovie(struct Movie movies[], int *movieCount);
void displayMovies(struct Movie movies[], int movieCount);
void searchMovies(struct Movie movies[], int movieCount);
void updateMovie(struct Movie movies[], int movieCount);
int main() {
    struct Movie movies[100];
    int movieCount = 0;
    int choice;
    while(1) {
 
        printf("\nMovie Rating Database Management System\n");
        printf("1. Add Movie\n");
        printf("2. Display All Movies\n");
        printf("3. Search Movie\n");
        printf("4. Update Movie Rating\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch(choice) {
            case 1:
                addMovie(movies, &movieCount);
                break;
            case 2:
                displayMovies(movies, movieCount);
                break;
            case 3:
                searchMovies(movies, movieCount);
                break;
            case 4:
                updateMovie(movies, movieCount);
                break;
            case 5:
                printf("Exiting the program.\n");
                return 0;
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
    return 0;
}
 
void addMovie(struct Movie movies[], int *movieCount) {
    struct Movie newMovie;
    printf("Enter movie title: ");
    scanf(" %[^\n]s", newMovie.title);
    printf("Enter director's name: ");
    scanf(" %[^\n]s", newMovie.director);
    printf("Enter release year: ");
    scanf("%d", &newMovie.releaseYear);
    printf("Enter movie rating (0-10): ");
    scanf("%f", &newMovie.rating);
 
    movies[*movieCount] = newMovie;
    (*movieCount)++;
    printf("Movie added successfully!\n");
}
 
 
void displayMovies(struct Movie movies[], int movieCount) {
    if(movieCount == 0) {
        printf("No movies to display.\n");
        return;
    }
    printf("\nList of Movies:\n");
    for(int i = 0; i < movieCount; i++) {
        printf("\nMovie Title: %s\n", movies[i].title);
        printf("Director: %s\n", movies[i].director);
        printf("Release Year: %d\n", movies[i].releaseYear);
        printf("Rating: %.1f\n", movies[i].rating);
    }
}
 
void searchMovies(struct Movie movies[], int movieCount) {
    if(movieCount == 0) {
        printf("No movies to search.\n");
        return;
    }
    char searchTerm[50];
    int found = 0;
    printf("Enter movie title or director name to search: ");
    scanf(" %[^\n]s", searchTerm);
    for(int i = 0; i < movieCount; i++) {
        if(strstr(movies[i].title, searchTerm) != NULL || strstr(movies[i].director, searchTerm) != NULL) {
            printf("\nFound Movie:\n");
            printf("Title: %s\n", movies[i].title);
            printf("Director: %s\n", movies[i].director);
            printf("Release Year: %d\n", movies[i].releaseYear);
            printf("Rating: %.1f\n", movies[i].rating);
            found = 1;
        }
    }
    if(!found) {
        printf("No movie found with the given search term.\n");
    }
}
 
 
void updateMovie(struct Movie movies[], int movieCount) {
    if(movieCount == 0) {
        printf("No movies to update.\n");
        return;
    }
    char titleToUpdate[50];
    int found = 0;
    printf("Enter the title of the movie to update: ");
    scanf(" %[^\n]%*c", titleToUpdate);
    for(int i = 0; i < movieCount; i++) {
        if(strcmp(movies[i].title, titleToUpdate) == 0) {
            printf("Enter new rating for %s (0-10): ", movies[i].title);
            scanf("%f", &movies[i].rating);
            printf("Movie rating updated successfully!\n");
            found = 1;
            break;
        }
    }
    if(!found) {
        printf("Movie with title '%s' not found.\n", titleToUpdate);
    }
}
