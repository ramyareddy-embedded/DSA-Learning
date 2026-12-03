/*
Problem:
Find the sum and average of all elements in an array.

Input:
{10, 20, 30, 40, 50}

Output:
Sum = 150
Average = 30.00

Time Complexity : O(n)
Space Complexity: O(1)
*/

#include <stdio.h>

int main()
{
    // Input array
    int arr[] = {10, 20, 30, 40, 50};

    // Calculate number of elements in array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Variable to store sum
    int sum = 0;

    // Variable to store average
    float average;

    // Traverse array and calculate sum
    for(int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    // Calculate average
    average = (float)sum / n;

    // Display results
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
