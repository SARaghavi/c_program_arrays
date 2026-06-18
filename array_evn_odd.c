#include<stdio.h>

int main()
{
    int size;
    int i, j, temp;

    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements in array:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(j=0;j<size-1;j++)// no of passes reuired to move all odd a side.//size-1 is used because arr[i+1] used. if size is 4 arr[4] and arr[5] is done where arr[5] is out of boundary
    {
        for(i=0;i<size-1;i++)// for swapping.
        {
            if(arr[i]%2!=0 && arr[i+1]%2==0)
            {
                temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
            }
        }
    }

    printf("Result array:\n");
    for(i=0;i<size;i++)
    {
        printf("%d ", arr[i]);
    }
}
// for(i=0;i<size;i++)
//     {
//         if(arr[i] % 2 == 0)
//             printf("%d ", arr[i]);
//     }

//     for(i=0;i<size;i++)
//     {
//         if(arr[i] % 2 != 0)
//             printf("%d ", arr[i]);
//     }