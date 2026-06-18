#include<stdio.h>
int main()
{
    int size;
    int i,j,k;
    printf("enter the size:");
    scanf("%d",&size);

    printf("enter the element of array:");
    int arr[size];
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    for(i=0;i<size;i++)
    {
        if(i==0)
        {
            if(arr[i]>arr[i+1])
            printf("%d",arr[i]);
        }
        else if(arr[i]>arr[i-1] && arr[i]> arr[i+1])
                {
                    printf("%d",arr[i]);
                }
        else if(i==(size-1))
        {
            if(arr[i]>arr[i-1])
            printf("%d",arr[i]);
        }
        
    }
}