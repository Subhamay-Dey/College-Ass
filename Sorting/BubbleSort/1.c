
#include <stdio.h>

void bubblesort(int arr[], int n, int choice)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if ((choice == 1 && arr[j] > arr[j + 1]) ||
                (choice == 2 && arr[j] < arr[j + 1]))
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int arr[] = {4, 4, 4, 5, 5, 54, 54, 57,
        61, 334, 341, 345, 643, 654, 745,
        3567, 6541, 8983, 213245, 3213454,
        3223556, 56656453, 456487831};

    int n = sizeof(arr) / sizeof(arr[0]);
    int i, choice;

    printf("===== BUBBLE SORT =====\n");
    printf("1. Ascending Order\n");
    printf("2. Descending Order\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            bubblesort(arr, n, choice);
            printf("\nArray sorted in Ascending Order:\n");
            break;

        case 2:
            bubblesort(arr, n, choice);
            printf("\nArray sorted in Descending Order:\n");
            break;

        default:
            printf("\nInvalid choice!");
            return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
