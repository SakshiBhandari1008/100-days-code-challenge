//Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.


#include <stdio.h>

int main()
{
    int m, n;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    int arr1[m];

    printf("Enter first sorted array elements: ");
    for(int i = 0; i < m; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);

    int arr2[n];

    printf("Enter second sorted array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    int merged[m + n];

    int i = 0, j = 0, k = 0;

    // Merge both arrays
    while(i < m && j < n)
    {
        if(arr1[i] <= arr2[j])
        {
            merged[k] = arr1[i];
            i++;
        }
        else
        {
            merged[k] = arr2[j];
            j++;
        }

        k++;
    }

    // Copy remaining elements of first array
    while(i < m)
    {
        merged[k] = arr1[i];
        i++;
        k++;
    }

    // Copy remaining elements of second array
    while(j < n)
    {
        merged[k] = arr2[j];
        j++;
        k++;
    }

    printf("Merged Sorted Array: ");

    for(int i = 0; i < m + n; i++)
    {
        printf("%d ", merged[i]);
    }

    return 0;
}

