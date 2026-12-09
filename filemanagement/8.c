#include<stdio.h>

struct products {
    int code;
    float cost;
    int quantity;
};

int main() {
    FILE *fp1;
    struct products p;
    char ch;
    fp1 = fopen("products.txt", 'r');

    if(fp1 == NULL)
    {
        printf("Read file is not found");
        return 1;
    }

    for(int i = 0; i < 5; i++) {
        printf("Enter product details for product %d:\n", i + 1);
        printf("Enter product code: ");
        scanf("%d", &p.code);
        printf("Enter product cost: ");
        scanf("%f", &p.cost);
        printf("Enter product quantity: ");
        scanf("%d", &p.quantity);

        fprintf(fp1, "%d %.2f %d\n", p.code, p.cost, p.quantity);
    }

    printf("Product details written to file successfully.\n");

    fclose(fp1);
    return 0;
}