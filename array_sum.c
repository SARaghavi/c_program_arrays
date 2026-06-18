#include<stdio.h>
int main()
{
    int size;
    printf("enter the size of the arry:");
    scanf("%d",&size);
    int arr[size];
    printf("enter %d the array of elements:",size);
    int i;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int sum=0;
    for(i=0;i<size;i++)
    {
       sum=sum+arr[i];
    }
    printf("the sum of elements are %d",sum);

    
}