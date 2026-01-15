#include <stdio.h>

// function declaration
unsigned int factorial(unsigned int N);

int main()
{
    int N = 5;
    int fact = factorial(N);
    printf("Factorial of %d is %d", N, fact);
    return 0;
}

unsigned int factorial(unsigned int N)
{
    int fact = 1;
    int i;

    // loop from 1 to N to get the factorial
    for(i = 1; i <= N; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// time complexity : O(N)
// space complexity : O(1)

