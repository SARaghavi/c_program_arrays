#include<stdio.h>

int main()
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
       // same only  scanf("%d",&arr[i]);
        scanf(" %d",arr+i);
    
    }

    for(int i=0;i<5;i++)
    {
        printf("%d",arr[i]);
        printf(" %d",*(arr+i));
    }
}
