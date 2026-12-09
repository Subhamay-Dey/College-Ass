#include<stdio.h>

int isPrime(int n) {
    int count = 0;
    if(n <= 1 && n >= 0) {
        printf("%d is not a prime number\n", n);
        return 1;
    }
    else {
        for(int i = 1; i <= n/2; i++) {
            if(n % i == 0) {
                count++;
            }
        }

        if(count == 1) {
            printf("%d is a prime number\n", n);
            return 0;
        }
        else {
            printf("%d is not a prime number\n", n);
            return 1;
        }
    }
}

int main() {
    int n;
    printf("Enter the number you wanna check for prime:");
    scanf("%d",&n);

    isPrime(n);

    return 0;
}