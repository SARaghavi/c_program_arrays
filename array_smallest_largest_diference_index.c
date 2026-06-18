#include <stdio.h>

int indexDifference(int arr[], int size);

int main()
{
    int arr[10], size, i, diff;
    printf("Enter array size: ");
    scanf("%d", &size);

    printf("Enter array elements:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    diff = indexDifference(arr, size);
    printf("Difference of index = %d", diff);
    return 0;
}

int indexDifference(int arr[], int size)
{
    int i;
    int max = arr[0], min = arr[0];
    int maxIndex = 0, minIndex = 0;

    for (i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxIndex = i;
        }
        if (arr[i] < min)
        {
            min = arr[i];
            minIndex = i;
        }
    }

    return maxIndex - minIndex;
}
