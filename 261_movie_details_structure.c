#include <stdio.h>

struct movie
{
    char name[50];
    char hero[50];
    int year;
    float rating;
};

int main()
{
    struct movie m;
    printf("Enter movie name:\n");
    scanf("%s", m.name);
    printf("Enter hero name:\n");
    scanf("%s", m.hero);
    printf("Enter release year:\n");
    scanf("%d", &m.year);
    printf("Enter rating:\n");
    scanf("%f", &m.rating);

    printf("\nMovie Details:\n");
    printf("Movie Name = %s\n", m.name);
    printf("Hero Name = %s\n", m.hero);
    printf("Release Year = %d\n", m.year);
    printf("Rating = %f\n", m.rating);
    return 0;
}
