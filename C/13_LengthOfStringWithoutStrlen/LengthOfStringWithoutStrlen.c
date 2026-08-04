#include <stdio.h>

#define MAX_STRING_LENGTH 512

int main()
{
    // function prototype
    int MyStrlen(char[]);

    // variable declarations
    char chArray[MAX_STRING_LENGTH];
    int iStringLength = 0;

    // string input 
    printf("\n\n");
    printf("Enter A string : \n\n");
    gets_s(chArray, MAX_STRING_LENGTH);

    // string output 
    printf("\n\n");
    printf("String Entered by you Is : \n\n");
    printf("%s\n", chArray);

    // string length 
    printf("\n\n");
    iStringLength = MyStrlen(chArray);
    printf("Lenght of string Is = %d Characters !!!\n\n", iStringLength);


    return(0);

}

int MyStrlen(char str[])
{
    // variable declarations
    int i;
    int string_length = 0;

    for(i = 0; i < MAX_STRING_LENGTH; i++)
    {
        if(str[i] == '\0')
         break;  
        else 
         string_length++; 
    }
    
    return(string_length);
}