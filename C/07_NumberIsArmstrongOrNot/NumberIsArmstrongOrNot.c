#include <stdio.h>
#include <math.h>
#include <stdbool.h>

bool isArmstrong(int num)
{
    int temp = num;
    int digit;
    int sum = 0;
    int count = 0;

    // count digits
    int t = num;
    while(t != 0)
    {
        count++;
        t = t / 10;
    }

    // calculate sum of powers of digits
    while(num != 0)
    {
        digit = num % 10;
        sum = sum + pow(digit, count);
        num = num / 10;

    }

    if(sum == temp)
     return true;
    else 
     return false;
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(isArmstrong(n))
      printf("Armstrong number\n");
    else 
      printf("Not an armstrong number\n");
      
    return 0;  
}

