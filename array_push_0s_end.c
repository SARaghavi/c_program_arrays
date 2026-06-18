#include<stdio.h>
int main()
{
    int size;
    int i,j,temp;

    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<size-1;i++)
    {
        for(j=0;j<size-1;j++)
        {
            if(arr[j]==0 && arr[j+1]!=0)
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

     printf("array after pushing 0s to one side:\n");
    for(i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

}