#include <stdio.h>

int main()
{
    int size, i, j, temp;

    printf("Enter size: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements:");
    for (i = 0; i < size; i++)
        scanf("%d", &arr[i]);


    for (i = 0; i < size-1; i++)
    {
        for(j=0;j<size-1;j++)
        {
            if(arr[j]<0 && arr[j+1]>0)
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
             
    }
    
    printf("After arranging:");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);

    return 0;
}
