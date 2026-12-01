#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int i, lines = 0, words = 0, characters = 0;
    int inword = 0;
    printf("Enter String\n");
    scanf("%[^~]", str);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '\n')
        {
            lines++;
        }
        if (str[i] != ' ' && str[i] != '\n')
        {
            characters++;
            if (inword == 0)
            {
                words++;
                inword = 1;
            }
        }
        else
        {
            inword = 0;
        }
    }
    printf("No of lines = %d\n", lines);
    printf("No of Words = %d\n", words);
    printf("No of characters = %d\n", characters);
    return 0;
}
