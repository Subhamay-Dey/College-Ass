#include<stdio.h>

struct products {
    int code;
    float cost;
    int quantity;
};

int main() {
    FILE *fp1, *fp2;
    struct products p;
    int code, found = 0;

    fp1 = fopen("products.txt", "r");
    if(fp1 == NULL){
        printf("Read file is not found");
        return 1;
    }

    fp2 = fopen("products.dat", "wb");
    if(fp2 == NULL){
        printf("Write binary file not found");
        fclose(fp1);
        return 1;
    }
    
    while(fscanf(fp1, "%d %f %d", &p.code, &p.cost, &p.quantity) == 3) {
        fwrite(&p, sizeof(struct products), 1, fp2);
    }

    printf("Data successfully transferred to binary file.");

    fclose(fp1);
    fclose(fp2);

    fp2 = fopen("products.dat", "rb");
    if(fp2 == NULL){
        printf("Read binary file is not found");
        return 1;
    }

    printf("\nAlternate data from binary file:\n");

    for(int i = 0; i < 5; i += 2) {
        fseek(fp2, i * sizeof(struct products), SEEK_SET);

        if(fread(&p, sizeof(struct products), 1, fp2) == 1) {
            printf("Product %d details:\n", i + 1);
            printf("Code: %d, Cost: %.2f, Quantity: %d\n", p.code, p.cost, p.quantity);
        }
    }

    printf("\nProduct code to be searched:\n");
    scanf("%d", &code);

    rewind(fp2);

    for(int i = 0; i < 5; i++) {
        if(fread(&p, sizeof(struct products), 1, fp2) == 1) {
            if(p.code == code) {
                printf("Product found:\n", p.code);
                printf("Cost: %.2f",p.cost);
                printf("Quantity: %d",p.quantity);

                found = 1;
                break;
            }
        }
    }

    if(!found) {
        printf("Product with code %d not found.\n", code);
    }
    
    fclose(fp2);
    return 0;
}