#include <stdio.h>

// function to find the second largest element in the array 
int getSecondLargest(int arr[], int size)
{
    int largest = -1;
    int secondLargest = -1;

    // find the second largest element
    for(int i = 0; i < size; i++)
    {
        // If arr[i] > largest, update second largest with
        // largest and largest with arr[i]
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }

        // If arr[i] < largest and arr[i] > second largest,
        // update second largest with arr[i]
        else if(arr[i] < largest && arr[i] > secondLargest)
        {
            secondLargest = arr[i];
        }

    }

    return secondLargest;
}

int main(void)
{
    int arr[] = {12, 35, 1, 10, 34, 1};
    int size = sizeof(arr) / sizeof(arr[0]);


    printf("%d\n", getSecondLargest(arr, size));
    return 0;
     
}
