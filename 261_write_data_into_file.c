#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];
    fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("Unable to open file\n");
        return 0;
    }
    printf("Enter text to write into file:\n");
    gets(str);
    fprintf(fp, "%s", str);
    printf("Data written into file successfully\n");
    fclose(fp);
    return 0;
}
