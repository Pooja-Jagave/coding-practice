#include <stdio.h>

int main()
{
    // declare and initialize the array 
    int arr[] = {1, 2, 3, 2, 4, 5, 1};

    // calculate total number of elements in th array 
    int n =  sizeof(arr) / sizeof(arr[0]);

    printf("Duplicate elements are: \n");

    // outer loop to pick one elmenet at a time 
    for(int i = 0; i < n; i++)
    {
        // Inner loop to compare current element with remaining elements
        for(int j = i + 1; j < n; j++)
        {
            // check if both elements are equal 
            if(arr[i] == arr[j])
            {
                // if equal, then it is a duplicate element
                printf("%d\n", arr[i]);

                // break to avoid printing same duplicate multiple times
                break;
            }
        }
    }

    return 0;
}

