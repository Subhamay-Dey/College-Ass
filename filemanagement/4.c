#include<stdio.h>

int main() {
    FILE *fp1, *fp2;
    int ch;

    fp1 = fopen("file1.txt", "r");
    if(fp1 == NULL){
        printf("Source file is not found");
        return 1;
    }
    fp2 = fopen("file2.txt", "a");
    if(fp2 == NULL){
        printf("Destination file is not found");
        fclose(fp1);
        return 1;
    };

    while((ch = getc(fp1)) != EOF) {
        putc(ch, fp2);
    }

    printf("File appended successfully.");

    fclose(fp1);
    fclose(fp2);

    return ;
}