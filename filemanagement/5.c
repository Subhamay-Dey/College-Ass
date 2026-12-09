#include<stdio.h>

int main() {
    FILE *fp1;
    int n, sum = 0;

    fp1 = fopen("file1.txt", "r");
    if(fp1 == NULL){
        printf("Source file is not found");
        return 1;
    }

    while (fscanf(fp1, "%d", &n) == 1)
    {
        sum += n;
    }

    fclose(fp1);

    fp1 = fopen("file1.txt", "a");
    if (fp1 == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }
    fprintf(fp1, "\nSum = %d", sum);

    printf("Sum append succesfully");
    printf("\nSum = %d", sum);
    fclose(fp1);
    return 0;

}