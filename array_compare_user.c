#include<stdio.h>
int main()
{
    int size1,size2;
    int i;
    printf("enter size1:");
    scanf("%d",&size1);
    printf("enter size2:");
    scanf("%d",&size2);

    int arr1[size1];
    printf("enter the elements:");
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr1[i]);
    }
    
    int arr2[size2];
    printf("enter the elements:");
    for(i=0;i<size1;i++)
    {
        scanf("%d",&arr2[i]);
    }
    
   //int flag=0;
   for(i=0;i<size1;i++)
   {
        if(arr1[i]!=arr2[i])
        {
            //flag=1;
            break;
        }
   }
   
   if(i<size1)//if(flag==1)
   {
    printf("the arrays are not same");
   }
   else
   {
    printf("the arrays are same");
   }

}
