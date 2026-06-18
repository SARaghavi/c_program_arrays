#include<stdio.h>
int main()
{
     int size;
     int i,j,count,repeated_no;
    printf("enter the size1:");
    scanf("%d",&size);

    int arr[size];
    printf("enter the %d elements\n",size);
    for(int i=0;i<size;i++)
    {
        scanf(" %d",&arr[i]);
    }

    for(i=0;i<size;i++)
    {
        count=1;
        for(j=i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
            }
        }

        int repeated_no=0;
        for(j=0;j<i;j++)
        {
            
            if(arr[i]==arr[j])
            {
                repeated_no=1;
                break;
            }
            
        }
        if(repeated_no==1)
        {
            continue;
        }
        
     printf(" %d-%d",arr[i],count);
    }
}