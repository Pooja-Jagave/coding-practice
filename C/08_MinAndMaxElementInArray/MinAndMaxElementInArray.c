#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int arr[50], i, n;
    printf("How many elements: ");
    scanf("%d", &n);
    printf("Enter the Array: \n");

    for(i = 0; i < n; ++i)
    scanf("%d", &arr[i]);

    int max = arr[0];
    int min = arr[0];

    for(i = 1; i < n; ++i)
    {
        if(arr[i] > max)
         max = arr[i];
        if(arr[i] < min)
         min = arr[i];
    }

    printf("Maximum element: %d\n", max);
    printf("Minimum element: %d\n", min);

    return 0;
}