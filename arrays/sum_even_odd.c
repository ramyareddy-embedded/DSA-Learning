#include <stdio.h>

/*
Problem: Sum of Even and Odd Numbers

Input:
{10, 15, 20, 25, 30}

Output:
Even Sum = 60
Odd Sum = 40

Time Complexity: O(n)
Space Complexity: O(1)
*/

int main(void)
{
    int arr[] = {10, 15, 20, 25, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int evenSum = 0;
    int oddSum = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            evenSum += arr[i];
        }
        else
        {
            oddSum += arr[i];
        }
    }

    printf("Even Sum = %d\n", evenSum);
    printf("Odd Sum = %d\n", oddSum);

    return 0;
}
