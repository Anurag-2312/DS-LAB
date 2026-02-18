#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book
{
    char title[50];
    char author[50];
    char publication[50];
    float price;
};

int main()
{
    int totalBooks;

    printf("Enter total number of books: ");
    scanf("%d", &totalBooks);

    struct Book book[totalBooks];
    struct Book *ptr;
    ptr = (struct Book *)malloc(totalBooks * sizeof(struct Book));

    for (int i = 0; i < totalBooks; i++)
    {

        printf("Enter the details of BOOK %d \n", i + 1);
        printf("Enter the title of Book %d: ", i + 1);
        scanf("%s", book[i].title);
        printf("Enter the author of Book %d: ", i + 1);
        scanf("%s", book[i].author);
        printf("Enter the publication of Book %d: ", i + 1);
        scanf("%s", book[i].publication);
        printf("Enter the price of Book %d: ", i + 1);
        scanf("%f", &book[i].price);

        printf("\n");
    }

    char Author[50];
    printf("Enter the name of author to be searched : ");
    scanf("%s", Author);

    for (int i = 0; i < totalBooks; i++)
    {
        if (strcmp(book[i].author, Author) == 0)
        {
            printf("Title: %s \n", book[i].title);
            printf("Author: %s \n", book[i].author);
            printf("Publication: %s \n", book[i].publication);
            printf("Price: %.2f \n", book[i].price);
        }
    }

    return 0;
}
