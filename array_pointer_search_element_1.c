#include<stdio.h>

void read(int *arr,int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
}

void print(int *arr,int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        printf("%d\n",arr[i]);
    }
}

int element(int *arr,int size,int key)
{
    int i;
    for(i=0;i<size;i++)
    {
        if(arr[i]==key)
        {
            return 1;
        }
    }
    return -1;
}


int main()
{
    int size,search;
    printf("enter the size:");
    scanf("%d",&size);

    printf("enter the element to search:");
    scanf("%d",&search);

    int arr[size];
    read(arr,size);
    print(arr,size);
    element(arr,size,search);
    int ret=element(arr,size,search);
    printf("%d",ret);
    

}