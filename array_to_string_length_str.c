#include <stdio.h>
#include <string.h>

int main()
{
    int size, i;

    printf("Enter number of names: ");
    scanf("%d", &size);

    char name[size][50];   

    printf("Enter names:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%s", name[i]);
    }

    printf("\nName and length:\n");
    for (i = 0; i < size; i++)
    {
        printf("%s %lu\n", name[i], strlen(name[i]));
    }

    return 0;
}
