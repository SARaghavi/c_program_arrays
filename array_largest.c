#include<stdio.h>
int main()
{
    int size,i;
    printf("enter the size of the arry:");
    scanf("%d",&size);

    int arr[size];
    printf("enter %d the array of elements:",size);
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

    int largest=0;
    for(i=0;i<size;i++)
    {
       if(arr[i]>largest)
       {
            largest=arr[i];
       }
       
    }
        
    printf("the largest number is %d",largest); 
}