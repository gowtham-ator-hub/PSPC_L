#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("source.txt", "r");
    fp2 = fopen("target.txt", "w");
    if (fp1 == NULL)
    {
        printf("Source file not found\n");
        return 0;
    }
    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }
    printf("File copied successfully\n");
    fclose(fp1);
    fclose(fp2);
    return 0;
}
