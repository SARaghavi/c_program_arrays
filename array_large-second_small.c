#include <stdio.h>

int main() {
    int arr[100], size, i, largest, smallest, second_smallest;
    scanf("%d", &size);
    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    smallest = second_smallest = arr[0];
    largest = arr[0];

    for (i = 0; i < size; i++)
    {
        if (arr[i] > largest)
            largest = arr[i];

        if (arr[i] < smallest)
        {
            second_smallest = smallest;
            smallest = arr[i];
        }
        else if (arr[i] < second_smallest && arr[i] != smallest) 
        {
            second_smallest = arr[i];
        }
    }

    printf("%d", largest - second_smallest);
    return 0;
}
