#include<stdio.h>
int main()
{
     int size1;
     int i,j;
    printf("enter the size1:");
    scanf("%d",&size1);
    
    int arr1[size1];
    printf("enter the elements\n");
    for(int i=0;i<size1;i++)
    {
        scanf(" %d",&arr1[i]);
    }

    for(i=0;i<size1;i++)
    {
        for(j=i+1;j<size1;j++)
        {
            if( (arr1[i]==arr1[j]))
            {
               printf("%d ",arr1[i]);
            }
        }
        for(j=0;j<i;j++)
        {
            if(arr1[i]==arr1[j])
            {
                break;
            }
        }
        
    }
}