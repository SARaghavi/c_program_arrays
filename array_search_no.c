#include<stdio.h>
int main()
{
    int size;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the %d elements\n",size);
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    int search;
    printf("enter the elements which you want to search\n");
    scanf("%d",&search);

    
    int i;
    for (i=0;i<size;i++)
    {
        if(search==arr[i])
        {
            break;
        }

    }
    if(i<size)
    {
        printf("element is present at index %d",i);
    }
    else
    {
        printf("element is absent");
    }

}