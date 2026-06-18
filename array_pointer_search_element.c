#include <stdio.h>

int search(int *arr, int size, int key);

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int key;

    printf("Enter element to search: ");
    scanf("%d", &key);

    if (search(arr, 5, key))
        printf("Exist");
    else
        printf("Not Exist");

    return 0;
}

int search(int *arr, int size, int key)
{
    int i;

    for (i = 0; i < size; i++)
    {
        if (arr[i] == key)
            return 1;   
    }

    return 0;           
}
