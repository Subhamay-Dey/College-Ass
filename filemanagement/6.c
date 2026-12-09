#include<stdio.h>

int main() {
    FILE *fp1, *fp2;
    int sourcefilename[100], destinationfilename[100];
    char ch;
    char delete;

    printf("Enter the source file name: ");
    scanf("%s", sourcefilename);
    printf("Enter the destination file name: ");
    scanf("%s", destinationfilename);

    printf("Enter the character to be deleted: ");
    scanf("%c", &delete);

    fp1 = fopen(sourcefilename, "r");
    if(fp1 == NULL){
        printf("Read file is not found");
        return 1;
    }
    
    fp2 = fopen(destinationfilename, "w");
    if(fp2 == NULL){
        printf("Write file not found");
        fclose(fp1);
        return 1;
    }


    while((ch = getc(fp1)) != EOF) {
        if(ch != delete) {
            putc(ch, fp2);
        }
    }

    printf("File copied successfully with the character '%c' deleted\n", delete);

    fclose(fp1);
    fclose(fp2);
    return 0;
}