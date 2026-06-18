#include<stdio.h>
int main()
{
    int size;
    int i,n,first_no;

    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("enter the value of n:");//no of times to rotate
    scanf("%d",&n);

    while(n>0)
    {
        first_no=arr[0];
        for(i=0;i<size;i++)
        {
            arr[i]=arr[i+1];
        }
        arr[size-1]=first_no;
        n--;
    }
    printf("rotated array is:");
    for(i=0;i<size;i++)
    {
        printf(" %d",arr[i]);
    }

}