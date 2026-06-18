#include<stdio.h>
int main()
{
    int size;
    int i,k,last_no;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    

    printf("enter number of times to rotate:");
    scanf("%d",&k);

    while(k>0)
    {
        last_no=arr[size-1];

        for(i=size-1;i>0;i--)
            {
                arr[i]=arr[i-1];
            }
        arr[0]=last_no;
        k--;
    }
    
    printf("rotated array is:");
    for(i=0;i<size;i++)//this used to print array
    {
        printf(" %d",arr[i]);
    }
}