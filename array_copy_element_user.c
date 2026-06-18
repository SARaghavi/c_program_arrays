#include<stdio.h>
int main()
{
    int size;
    int i;
    printf("enter size:");
    scanf("%d",&size);

    int arr1[size];
    int arr2[size];
    printf("the elements of array1 is: ");
    for( i=0;i<size;i++)
    {
        scanf("%d",&arr1[i]);
    }
    
    for(i=0;i<size;i++)
    {
        arr2[i]=arr1[i];
    }
    for(i=0;i<size;i++)
    {
        printf(" %d",arr2[i]);
    }
}