#include <stdio.h>
#include <string.h>
#include <stdbool.h>

void isPalindrome(char *str);

int main()
{
    // checking if given strings are palindrome
    isPalindrome("madam");
    isPalindrome("hello");
    return 0;
}

void isPalindrome(char *str)
{
    // Index pointer to the start
    int left = 0;

    // Index pointer to the end
    int right = strlen(str) - 1;

    // run the loop till both pointer meet
    while(left < right)
    {
        // If characters don't match,
        // string is not palindrome
        if(str[left] != str[right])
        {
            printf("\"%s\" is not palindrome.\n", str);
            return;
        }

        // Move both pointers towards
        // each other
        left++;
        right--;
    }

    // if all character match,
    // string is palindrome 
    printf("\"%s\" is palindrome.\n", str);
}

// time complextity O(n)
// space complextity O(1)