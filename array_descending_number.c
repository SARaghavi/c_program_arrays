#include<stdio.h>
int main()
{
    int size;
    int i,j,temp;
    printf("enter the size of the array:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements in array:");
    for (i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    for(i=0;i<size;i++)
    {
        for(j=i+1;j<size;j++)
        {
            if(arr[i]<arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("the descending number is:");
    for (i=0;i<size;i++)
    {
        printf(" %d",arr[i]);
    }
}