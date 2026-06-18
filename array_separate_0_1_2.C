#include <stdio.h>

int main()
{
    int c0 = 0, c1 = 0, c2 = 0;
    int size, i;
    printf("Enter number of elements: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements:");
    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < size; i++)
    {
        if(arr[i] == 0)
            c0++;
        else if(arr[i] == 1)
            c1++;
        else if(arr[i] == 2)
            c2++;
    }

    for(i = 0; i < size; i++)
    {
        if(c0-- >0)
           arr[i]=0;

        else if(c1-- >0)
            arr[i]=1;

        else
            arr[i]=2;
    }

    for(i=0;i<size;i++)
    {
        printf("%d",arr[i]);
    }

    
}