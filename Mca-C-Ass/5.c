
#include <stdio.h>

float a, b, result;
int choice;

float add(float x, float y) {
    return x + y;
}

float subtract(float x, float y) {
    return x - y;
}

float multiply(float x, float y) {
    return x * y;
}

float divide(float x, float y) {
    return x / y;
}

void calculate() {

    printf("\n----- Calculator -----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            result = add(a, b);
            break;

        case 2:
            result = subtract(a, b);
            break;

        case 3:
            result = multiply(a, b);
            break;

        case 4:
            if(b == 0) {
                printf("Division by zero is not possible.\n");
                return;
            }
            result = divide(a, b);
            break;

        default:
            printf("Invalid choice!\n");
            return;
    }

    printf("Result = %.2f\n", result);
}

int main() {
    calculate();

    return 0;
}
