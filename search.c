#include <stdio.h>

// Function for Linear Search
int linearSearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
            return i; // Element found
    }

    return -1; // Element not found
}

// Function for Binary Search
int binarySearch(int arr[], int n, int key)
{
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (arr[mid] == key)
        {
            return mid;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1; // Element not found
}

int main()
{
    int arr[100];
    int n, key, choice, result;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    printf("\n----- SEARCH MENU -----\n");
    printf("1. Linear Search\n");
    printf("2. Binary Search\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            result = linearSearch(arr, n, key);

            if (result != -1)
            {
                printf("Element found at index %d (Position %d)\n",
                       result, result + 1);
            }
            else
            {
                printf("Element not found using Linear Search.\n");
            }
            break;

        case 2:
            result = binarySearch(arr, n, key);

            if (result != -1)
            {
                printf("Element found at index %d (Position %d)\n",
                       result, result + 1);
            }
            else
            {
                printf("Element not found using Binary Search.\n");
            }
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}