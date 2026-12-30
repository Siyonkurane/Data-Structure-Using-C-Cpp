#include <stdio.h>

int main()
{
    int arr[5], i, sum = 0;
    float avg;

    // Input array elements
    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Calculate sum
    for(i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    // Calculate average
    avg = (float)sum / 5;

    // Display results
    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}