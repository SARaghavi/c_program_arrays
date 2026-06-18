#include<stdio.h>
int main()
{
     int size;
     int i;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the %d elements\n",size);
    for(int i=0;i<size;i++)
    {
        scanf(" %d",&arr[i]);
    }

    printf("before reversing\n");    
    for(i=0;i<size;i++)
    {
        printf(" %d",arr[i]);
    }

    for(i=0;i<size/2;i++)//it shld stop in middle for swapping so size\2
    {
        int temp=arr[i];
        arr[i]=arr[size-i-1];
        arr[size-i-1]=temp;
    }
    printf("\n");
    
    printf("the array of reversed number\n");
    for(int i=0;i<size;i++)
    {
        printf(" %d",arr[i]);
    }
    printf("\n");
}