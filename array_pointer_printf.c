#include<stdio.h>
void read_arr(int *ptr,int size)


//void read_arr(int ptr[],int size)// same   
{
    printf("Enter the %d elements for array\n",size);
    
    for(int i=0;i<size;i++)
    {
        scanf("%d ",&ptr[i]);
    }
    
}

void print_arr(int *ptr,int size)
{
    printf("This is your array elements\n");
    for(int i=0;i<size;i++)
    {
        printf("%d ",ptr[i]);
    }
    printf("\n");
}




int main()
{
    int arr1[5];
    int arr2[3];
    read_arr(arr1,5);
    read_arr(arr2,3);
    print_arr(arr1,5);
    print_arr(arr2,3);
}