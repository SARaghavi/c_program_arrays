#include <stdio.h>
#include <string.h>

int check_length(char mob[]);
int check_digits(char mob[]);


int main()
{
    int size, i;

    printf("Enter number of mobile numbers: ");
    scanf("%d", &size);

    char mobile[size][20];   // array of strings

    printf("Enter mobile numbers:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%s", mobile[i]);
    }

    printf("\nValidation result:\n");
    for (i = 0; i < size; i++)
    {
        if ( check_length(mobile[i]) && check_digits(mobile[i]) && check_start(mobile[i]) )
        {
            printf("%s -> Valid\n", mobile[i]);
        }
        else
        {
            printf("%s -> Invalid\n", mobile[i]);
        }
    }

    return 0;
}

int check_length(char mob[])
{
    return (strlen(mob) == 10);
}

int check_digits(char mob[])
{
    int i;
    for (i = 0; mob[i] != '\0'; i++)
    {
        if (mob[i] < '0' || mob[i] > '9')
            return 0;
    }
    return 1;
}


