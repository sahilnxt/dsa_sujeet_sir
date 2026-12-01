
#include <stdio.h>

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b[100];
    int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter title: ");
        scanf(" %49[^\n]", b[i].title);

        printf("Enter author: ");
        scanf(" %49[^\n]", b[i].author);

        printf("Enter price: ");
        scanf("%f", &b[i].price);
    }

    printf("\nBook Details:\n");

    for (i = 0; i < n; i++) {
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nPrice: %.2f\n", b[i].price);
    }

    return 0;
}
