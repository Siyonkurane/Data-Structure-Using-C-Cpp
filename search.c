#include <stdio.h>

int main()
{
    int arr[5], i, search, found = 0;

    // Input array elements
    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Enter element to search
    printf("Enter element to search: ");
    scanf("%d", &search);

    // Search element in array
    for(i = 0; i < 5; i++)
    {
        if(arr[i] == search)
        {
            found = 1;
            break;
        }
    }

    // Display result
    if(found == 1)
    {
        printf("Element found at position %d", i + 1);
    }
    else
    {
        printf("Element not found in the array");
    }

    return 0;
}