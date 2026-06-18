#include <stdio.h>

int main()
{
    int arr[6] = {1, 3, 10, 15, 20, 7};
    int even_arr[6], odd_arr[6];
    int i, e = 0, o = 0;

    for (i = 0; i < 6; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even_arr[e] = arr[i];//0th index
            e++;//increment index.
        }
        else
        {
            odd_arr[o] = arr[i];
            o++;
        }
    }

    printf("Even array: ");
    for (i = 0; i < e; i++)
        printf("%d ", even_arr[i]);

    printf("\nOdd array: ");
    for (i = 0; i < o; i++)
        printf("%d ", odd_arr[i]);

    return 0;
}
