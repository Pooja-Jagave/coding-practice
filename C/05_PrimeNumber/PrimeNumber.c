#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n)
{
    if(n <= 1)
     return false;

     // check divisibility from 2 to n - 1
     for(int i = 2; i < n; i++)
     {
        if(n % i == 0)
         return false;
     }

     return true;
}

int main(void)
{
    int n = 7;
    if(isPrime(n)) 
    {
        printf("%s", "true");
    }
    else 
    {
        printf("%s", "false");
    }

    return 0;
}