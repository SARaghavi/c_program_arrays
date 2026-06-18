#include <stdio.h>
int main()
{
    int size, i, j, k, target;
    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the target sum n: ");
    scanf("%d", &target);

    printf("Triplets whose sum is %d:\n", target);

    // Loop through all triplets
    for(i = 0; i < size; i++)
    {
        for(j = i + 1; j < size; j++)
        {
            for(k = j + 1; k < size; k++)
            {
                if(arr[i] + arr[j] + arr[k] == target)
                {
                    printf("(%d, %d, %d)\n", arr[i], arr[j], arr[k]);
                }
            }
        }
    }

    return 0;
}
