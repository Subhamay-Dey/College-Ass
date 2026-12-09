#include<stdio.h>

int main() {
    int arr[100];
    int *p = arr;
    int n;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Array elements in reverse order using pointer:\n");

    for(int j = n-1; j >= 0; j--) {
        printf("%d ", *(p + j));
    }
}