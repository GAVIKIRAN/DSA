#include <stdio.h>

// Function to perform Bubble Sort (Ascending Order)
void bubbleSort(int arr[], int n)
{
    int temp;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            // Swap if current element is greater than next
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Array sorted in ascending order using Bubble Sort:\n");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

// Function to perform Selection Sort (Descending Order)
void selectionSort(int arr[], int n)
{
    int i, j, maxIdx, temp;

    for (i = 0; i < n - 1; i++)
    {
        maxIdx = i;

        for (j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[maxIdx])
                maxIdx = j;
        }

        // Swap max element with first unsorted element
        temp = arr[i];
        arr[i] = arr[maxIdx];
        arr[maxIdx] = temp;
    }

    printf("Array sorted in descending order using Selection Sort:\n");

    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

int main()
{
    int arr[100], n, choice;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\n--- Sorting Menu ---\n");
    printf("1. Bubble Sort (Ascending)\n");
    printf("2. Selection Sort (Descending)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            bubbleSort(arr, n);
            break;

        case 2:
            selectionSort(arr, n);
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}