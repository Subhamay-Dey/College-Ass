#include<stdio.h>

int fibonacci(int n) {
    if(n == 1 || n == 0)
        return n;
    else
    return fibonacci(n-1) + fibonacci(n-2);
};

void display(int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter the term of fibonacci series:");
    scanf("%d",&n);

    display(n);

    return 0;
}