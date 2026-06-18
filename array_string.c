#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,n;
    printf("enter the no of student:");
    scanf("%d",&n);

   /* char arr[n][20];
    for(i=0;i<n;i++)
    {
        scanf("%s",arr[i]);
    }

     for(i=0;i<n;i++)
    {
        printf(" %s",arr[i]);
    }*/

    char *arr[n];
    for(i=0;i<n;i++)
    {
        arr[i]=malloc(20*sizeof(char));//str[20] is 20 and heap segement we can create for users but in code seg we cannot red by users   
    }
    for(i=0;i<n;i++)
    {
        scanf("%s",arr[i]);
    }

    for(i=0;i<n;i++)
    {
        printf(" %s",arr[i]);
    }
}