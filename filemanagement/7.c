#include<stdio.h>

int main() {
    FILE *fp1;
    int sourcefilename[100];
    int offset;
    char ch;

    printf("Enter the source file name: ");
    scanf("%s", sourcefilename);

    printf("Enter the offset value: ");
    scanf("%d", &offset);

    fp1 = fopen(sourcefilename, "r");
    if(fp1 == NULL)
    {
        printf("Read file is not found");
        return 1;
    }
    

}