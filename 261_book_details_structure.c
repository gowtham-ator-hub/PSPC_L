#include <stdio.h>

struct book
{
    char title[50];
    char author[50];
    int pages;
    float price;
};

int main()
{
    struct book b;
    printf("Enter book title:\n");
    scanf("%s", b.title);
    printf("Enter author name:\n");
    scanf("%s", b.author);
    printf("Enter number of pages:\n");
    scanf("%d", &b.pages);
    printf("Enter price:\n");
    scanf("%f", &b.price);

    printf("\nBook Details:\n");
    printf("Title = %s\n", b.title);
    printf("Author = %s\n", b.author);
    printf("Pages = %d\n", b.pages);
    printf("Price = %f\n", b.price);
    return 0;
}
