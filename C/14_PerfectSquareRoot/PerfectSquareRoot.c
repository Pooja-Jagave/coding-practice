#include <stdio.h>

int main(void)
{
    int n, i;
    int found = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i * i <= n; i++)
    {
        if(i * i == n)
        {
            found = 1;
            printf("Perfect square\n");
            printf("Square root = %d", i);
            break;
        }
    }

    if(found == 0)
    {
        printf("Not a perpect square");
    }

    return 0;
}