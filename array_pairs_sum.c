#include<stdio.h>
int main()
{
    int size;
    int i,j,sum;

    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter the sum value:");
    scanf("%d",&sum);

    for(i=0;i<size;i++)
    {
        for(j=i+1;j<size;j++)
        {
            if(arr[i]+arr[j]==sum)
            {
                printf(" %d-%d=%d",arr[i],arr[j],sum);
            }
        }
    }
}