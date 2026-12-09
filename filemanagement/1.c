#include<stdio.h>

int main() {
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("fle1.txt", 'r');

    if(fp1 == NULL)
    {
        printf("Read file is not found");
        return 1;
    }
    
    fp2 = fopen("file2.txt", 'w');

    if(fp2 == NULL)
    {
        printf("Write file not found");
        fclose(fp1);
        return 1;
    }

    while ((ch = getc(fp1)) != EOF )
    {
        putc(ch, fp2);
    }

    printf("File copied successfully\n");

    fclose(fp1);
    fclose(fp2);

    return 0;
}