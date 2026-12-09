#include<stdio.h>

int main() {
    FILE *fp1, *fp2;
    int ch1, ch2;

    fp1 = fopen("file1.txt", "r");
    if(fp1 == NULL){
        printf("1st read file is not found");
        return 1;
    }
    fp2 = fopen("file2.txt", "r");
    if(fp2 == NULL){
        printf("2nd read file is not found");
        fclose(fp1);
        return 1;
    }

    ch1 = getc(fp1);
    ch2 = getc(fp2);

    while ( ch1 != EOF && ch2 != EOF) {
        if(ch1 != ch2) {
            printf("Files are not identical\n");
            fclose(fp1);
            fclose(fp2);
            return 1;
        }
        ch1 = getc(fp1);
        ch2 = getc(fp2);
    }
    if(ch1 == EOF && ch2 == EOF) {
        printf("Files are identical\n");
        fclose(fp1);
        fclose(fp2);
        return 0;
    } else {
        printf("Files are not identical\n");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }

    return 0;
    
}