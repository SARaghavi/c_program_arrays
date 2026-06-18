#include<stdio.h>
int main()
{
    int size,i,j,count,num;
    printf("enter the size:");
    scanf("%d",&size);

    int arr[size];
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    
    for(i=0;i<size;i++)
    {
        count=0;
        num=arr[i];
        if(num==0)
        {
            count++;
        }
        else 
        {   
            while(num!=0 )
            {
                count++;
                num=num/10;
            }
        }

        printf("%d count is %d\n",arr[i],count);
        
    }
    
}