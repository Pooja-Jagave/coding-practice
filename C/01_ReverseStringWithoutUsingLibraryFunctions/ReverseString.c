#include <stdio.h>
#include <string.h>

void reverseString(char str[]);

int main(void)
{
    char str[] = "Hello, World!";

    printf("Original string: %s\n", str);

    reverseString(str);

    printf("Reverse string: %s\n", str);

    return 0;
}

void reverseString(char str[])
{
    int start = 0;
    int end = strlen(str) - 1;

    while(start < end)
    {
        // swap characters 
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}