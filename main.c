
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;

    // Read the number of integers
    if (scanf("%d", &n) != 1) return 0;

    // Check invalid input
    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    // Allocate memory dynamically
    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        return 1;
    }

    // Read integers
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Initialize variables
    int min = arr[0];
    int max = arr[0];
    int sum = 0;

    // Calculate min, max and sum
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }

        if (arr[i] > max)
        {
            max = arr[i];
        }

        sum += arr[i];
    }

    // Output results
    printf("min=%d max=%d avg=%.2f\n",
           min, max, (double)sum / n);

    // Free allocated memory
    free(arr);

    return 0;
}
