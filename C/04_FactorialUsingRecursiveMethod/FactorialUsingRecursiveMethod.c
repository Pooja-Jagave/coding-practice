#include <stdio.h>

// function declaration 
unsigned int factorial(unsigned int n);

int main(void)
{
    int num = 5;
    printf("Factorial of %d is %d", num, factorial(num));
    return 0;
}

unsigned int factorial(unsigned int n)
{
    // base case:
    if(n == 1)
    {
        return 1;
    }

    // Multiply the current N with the previous product of Ns
    return n * factorial(n - 1);
}

// time complextity : O(N)
// Auxiliary space : O(N), due to the recursive call stack.

