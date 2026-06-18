#include<stdio.h>
int main()
{
    int size;
    int i,flag;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the elements:");
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    flag=1;
    for(i=1;i<size-1;i++)
    {
         if(!((arr[i] > arr[i-1] && arr[i] > arr[i+1]) || (arr[i] < arr[i-1] && arr[i] < arr[i+1])))
        {
            flag = 0; 
            break;
        }
    }

    if(flag == 1)
        printf("its a waveform");
    else
        printf("its not a waveform");

}