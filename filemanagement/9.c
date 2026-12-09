#include<stdio.h>

struct products {
    int code;
    float cost;
    int quantity;
};

int main() {
    FILE *fp1;
    struct products p;
    float value;
    float total = 0;
    char ch;
    fp1 = fopen("products.txt", 'r');

    if(fp1 == NULL)
    {
        printf("Read file is not found");
        return 1;
    }

    printf("Product details:\n");
    while(fscanf(fp1, "%d %f %d", &p.code, &p.cost, &p.quantity) == 3) {
        value = p.cost * p.quantity;
        printf("Code: %d, Cost: %.2f, Quantity: %d, Value: %.2f\n", p.code, p.cost, p.quantity, value);

        total += value;
    }

    printf("\nTotal value of all products = %.2f", total);

    fclose(fp1);
    return 0;
}