#include <stdio.h>


int main(void)
{
    int n;
    int first = 0;
    int second = 1;
    int next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");

    for(int i = 0; i < n; i++)
    {
        if(i <= 1)
        {
            next = i; // 0 and 1 directly print
        }
        else 
        {
            next = first + second;
            first = second;   // shift values 
            second = next; 
        }

        printf("%d\t", next);
    }

    return 0;
}