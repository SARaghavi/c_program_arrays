#include<stdio.h>
int main()
{
    int arr[5];
    int i;
    printf("enter the values:");
    for(i=0;i<5;i++)
    {
        scanf("%d",& arr[i]);
    }
    printf("the numbers entered:");
    for(i=0;i<5;i++)
    {
        printf(" %d", arr[i]);
    }
}