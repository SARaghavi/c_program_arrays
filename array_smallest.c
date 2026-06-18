#include<stdio.h>
int main()
{
    int size;
    printf("enter the size of the arry:");
    scanf("%d",&size);
    int arr[size];
    printf("enter %d the array of elements:",size);
    int i;
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    int smallest=arr[0];
    for(i=1;i<size;i++)
    {
       if(arr[i]<smallest)
       {
        smallest=arr[i];

       }
       
    }
        printf("the smallest number is %d",smallest);

   
    

    
}