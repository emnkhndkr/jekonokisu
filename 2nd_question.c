#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high)
{

    int private = high;
    int i = low - 1;
    for (int j = low; j < high; j++)
    {

        if (arr[j] < arr[high])
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quicksort(int arr[], int low, int high)
{

    if (low < high)
    {
        int pi = partition(arr, low, high);
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

int binarysearch(int arr[], int n, int x)
{

    int high = n - 1;
    //int low = i;
    while (low <= high)
    {

        int mid = low + (high - low) / 2;

        if (arr[mid] == x)
        {
            return mid;
        }
        if (arr[mid] < x)
        {
            low = mid + 1;
        }

        else
        {
            high = mid - 1;
        }
    }

    int main()
    {

        int arr[] = {45, 12, 89, 34, 67, 23, 90, 11};
        int n = sizeof(arr) / sizeof(arr[0]);

        int x = 67;

        int k = binarysearch(arr, n, x);

        if (k == -1)
        {
            printf("it is not found !");
        }

        else
        {
            printf("%d is the right place ");
        }
        printf("\n");
        printf("sorting part \n");
        quicksort(arr, 0, n - 1);

        for (int i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }