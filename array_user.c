#include<stdio.h>
int main()
{
    int n;
    printf("enter n:");
    scanf("%d",&n);

    int arr[n];
    int i;
    printf("enter the values:");
    for(i=0;i<n;i++)
    {
        scanf("%d",& arr[i]);//for typing elements
    }
    printf("the numbers entered:");
    for(i=0;i<n;i++)
    {
        printf(" %d", arr[i]);//print it back
    }
}