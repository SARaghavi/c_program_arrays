#include<stdio.h>
int main()
{
     int size1,size2;
     int i,j;
    printf("enter the size1:");
    scanf("%d",&size1);

    printf("enter the size2:");
    scanf("%d",&size2);

    int arr1[size1];
    printf("enter the %d elements\n",size1);
    for(int i=0;i<size1;i++)
    {
        scanf(" %d",&arr1[i]);
    }
    
    int arr2[size2];
    printf("enter the %d elements\n",size2);
    for(int i=0;i<size1;i++)
    {
        scanf(" %d",&arr2[i]);
    }

    for(i=0;i<size1;i++)//arr1[0] compared with all numbers of arr2 and iteration continues
    {
        for(j=0;j<size2;j++)
        {
            if(arr1[i]==arr2[j])
            {
                break;
            }
        }
        if(j<size2)
        {
            printf(" %d",arr1[i]);
        }
    }
}