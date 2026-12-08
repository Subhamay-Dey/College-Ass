#include<stdio.h>
#define SIZE 7
float arr[SIZE];

void enterData(int size) {
    printf("Enter the amount of rainfall following 7 days in mm.");
    for (int i = 0; i < size; i++)
    {
        printf("Enter the amount of rainfall in day %d:", i+1);
        scanf("%f", &arr[i]);
    }
    return;
}

float total(float arr[], int size) {
    int i = 0;
    float total = 0;
    while(i < size)
    {
        total += arr[i];
        i++;
    }
    printf("The total amount of rainfall throughout the 7 days is %.2f:", total);
    return total;
    
};

float average(float arr[], int size) {
    int i = 0;
    float average;
    float total = 0;
    while(i < size)
    {
        total += arr[i];
        i++;
    }

    average = total / size;
    printf("The average amount of rainfall throughout the 7 days is %.2f:", average);
    return average;
    
};

int maxday(float arr[], int size) {
    int maxday = 0;
    for(int i = 0; i < size; i++) {
        if(arr[i] > arr[maxday]) {
            maxday = i;
        }
    }
    printf("The day with maximum rainfall is: %d", maxday + 1);
    return maxday + 1;
}

int main() {

    int choice;
    while (1)
    {
        printf("----Rainfall survey----\n");
        printf("1. Enter rainfall data of 7 days\n");
        printf("2. Total rainfall throughout the 7 days\n");
        printf("3. Average rainfall of the 7 days\n");
        printf("4. Maximum rainfall day of the week\n");
        printf("5.Exit\n");
        printf("Enter your choice");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
            enterData(SIZE);
            break;
            case 2:
            total(arr, SIZE);
            break;
            case 3:
            average(arr, SIZE);
            break;
            case 4:
            maxday(arr, SIZE);
            break;
            case 5: 
            printf("Exiting program!\n");
            return 0;
            default:
            printf("Invalid choice!");
            break;
        }
    }

    return 0;
    
}