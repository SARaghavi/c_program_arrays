#include<stdio.h>
int main()
{
     int size1, i,j;
   
    printf("enter the size1:");
    scanf("%d",&size1);

    int arr1[size1];
    printf("enter the %d elements\n",size1);
    for(int i=0;i<size1;i++)
    {
        scanf(" %d",&arr1[i]);
    }

    for(i=0;i<size1;i++)
    {
        int flag=1;
        for(j=0;j<size1;j++)
        {
            if(i==j)// we have only 1 array in i u r in 1st number and in j also u in 1st number tht means comparing same number so continue
            {
                continue;     
            }

            if( (arr1[i]==arr1[j]))
            {
                flag=0;
                break;
            }
        }
        if(flag==1)
        {
            printf(" %d",arr1[i]);
        }
        
    }
}