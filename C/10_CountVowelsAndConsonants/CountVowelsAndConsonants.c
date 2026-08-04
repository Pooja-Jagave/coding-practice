#include <stdio.h>

// function to count number 
// of vowels and consonant 
void count_vowels_and_consonant(char* str)
{
    // declare the variable vowels and consonant 
    int vowels = 0;
    int consonants = 0;

    int i;
    char ch;

    // take each charater from this string to check
    for(i = 0; str[i] != '\0'; i++)
    {
        ch = str[i];

        // if this character is a vowel,
        // increment the count of vowels 
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
           ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
           {
              vowels++;
           }
           // if this character is a space skip it
           else if(ch == ' ')
           {
             continue;
           }
           else 
           {
              // else increment the count of consonants
               consonants++;
           }
    }     
    
    // print the total count of vowels and consonants 
    printf("\nVowels: %d", vowels);
    printf("\nConsonants: %d", consonants);
}

// drive function
int main()
{
    char* str = "Pooja Jagave";
    printf("String: %s", str);

    count_vowels_and_consonant(str);

    return 0;
}