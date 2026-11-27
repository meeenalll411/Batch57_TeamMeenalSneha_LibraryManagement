
#include <stdio.h>

struct Book {
    int id;
    char name[50];
    char author[50];
    int issued;
};

struct Book b[50];
int n = 0;

void addBook() {
    printf("Enter Book ID: ");
    scanf("%d", &b[n].id);

    printf("Enter Book Name: ");
    scanf(" %49[^\n]", b[n].name);

    printf("Enter Author Name: ");
    scanf(" %49[^\n]", b[n].author);

    b[n].issued = 0;
    n++;

    printf("Book Added Successfully!\n");
}

void displayBooks() {
    int i;

    for (i = 0; i < n; i++) {
        printf("\nBook ID: %d", b[i].id);
        printf("\nBook Name: %s", b[i].name);
        printf("\nAuthor: %s", b[i].author);

        if (b[i].issued == 0)
            printf("\nStatus: Available\n");
        else
            printf("\nStatus: Issued\n");
    }
}

int main() {
    int choice, id, i, found;

    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (n < 50)
                    addBook();
                else
                    printf("Library is full!\n");
                break;

            case 2:
                if (n == 0)
                    printf("No books available!\n");
                else
                    displayBooks();
                break;

            case 3:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                found = 0;

                for (i = 0; i < n; i++) {
                    if (b[i].id == id) {
                        printf("Book Name: %s\n", b[i].name);
                        printf("Author: %s\n", b[i].author);

                        if (b[i].issued == 0)
                            printf("Status: Available\n");
                        else
                            printf("Status: Issued\n");

                        found = 1;
                        break;
                    }
                }

                if (found == 0)
                    printf("Book Not Found!\n");
                break;

            case 4:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                found = 0;

                for (i = 0; i < n; i++) {
                    if (b[i].id == id) {
                        found = 1;

                        if (b[i].issued == 0) {
                            b[i].issued = 1;
                            printf("Book Issued Successfully!\n");
                        } else {
                            printf("Book Already Issued!\n");
                        }
                        break;
                    }
                }

                if (found == 0)
                    printf("Book Not Found!\n");
                break;

            case 5:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                found = 0;

                for (i = 0; i < n; i++) {
                    if (b[i].id == id) {
                        found = 1;

                        if (b[i].issued == 1) {
                            b[i].issued = 0;
                            printf("Book Returned Successfully!\n");
                        } else {
                            printf("Book Was Not Issued!\n");
                        }
                        break;
                    }
                }

                if (found == 0)
                    printf("Book Not Found!\n");
                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 6);

    return 0;
}
