#include<stdio.h>
int main()
{
    int size;
    int i,j,temp;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements in array:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }


    for(i=0;i<size;i++)
    {
        for(j=i+1;j<size;j++)//j=i+1 means 2nd number whn i=1st number
        {
            if(arr[i]>arr[j])// if number is greater swap it.
            {
                 temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("ascending order is:");
    for(i=0;i<size;i++)
    {
        printf(" %d",arr[i]);
    }
    
}