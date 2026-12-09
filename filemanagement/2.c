#include<stdio.h>

int main(int argc,char *argv[]) {
    FILE *fp1, *fp2, *fp3;
    int n1, n2;

    if(argc != 4) {
        printf("Usage: program file1 file2 file3\n");
        return 1;
    }

    fp1 = fopen(argv[1], "r");
    if(fp1 == NULL){
        printf("1st read file is not found");
        return 1;
    }
    fp2 = fopen(argv[2], "r");
    if(fp2 == NULL){
        printf("2nd read file is not found");
        fclose(fp1);
        return 1;
    }

    fp3 = fopen(argv[3], "w");
    if(fp3 == NULL){
        printf("Output file is not found");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }
    
    int r1 = fscanf(fp1, "%d", &n1);
    int r2 = fscanf(fp2, "%d", &n2);

    while(r1 == 1 && r2 == 1)
    {
        if(n1 <= n2) {
            fprintf(fp3, "%d", n1);
            r1 = fscanf(fp1, "%d", &n1);
        }
        else {
            fprintf(fp3, "%d", n2);
            r2 = fscanf(fp2, "%d", &n2);
        }
    }

    while(r1 == 1) {
        putc(fp3, n1);
        r1 = fscanf(fp1, "%d", &n1);
    }
    while (r2 == 1){
        putc(fp3, n2);
        r2 = fscanf(fp2, "%d", &n2);
    }

    printf("Two sorted files merged successfully\n");

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}