#include<stdio.h>
int main()
{
    int size;  
    int arr1[5]={1,2,3,4,5};
    int arr2[5]={1,2,3,4,5};
    int i;
    //int flag=0;
    for(i=0;i<size;i++)
    {
        if(arr1[i]!=arr2[i])
        {
            //flag=1;
            break;
        }
    }
    if (i<size)      //if(flag==1)
    {
        printf("unequal value");
    }
    else
    {
        printf("equal value");
    }
}