#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    int i,n;
    printf("enter the no of students:");
    scanf("%d",&n);

    char *arr[n];
    for(i=0;i<n;i++)
    {
        arr[i]=malloc(20*sizeof(char));
    }

    for(i=0;i<n;i++)
    {
        scanf("%s",arr[i]);
    }

    for(i=0;i<n;i++)
    {
        printf(" %s-%lu",arr[i],strlen(arr[i]));
    }
}