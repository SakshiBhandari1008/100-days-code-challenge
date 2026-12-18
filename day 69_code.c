//Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.


#include <stdio.h>

int main() {
    int n, i, repeated = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];
    int freq[n + 1];

    // Initialize frequency array
    for (i = 0; i <= n; i++) {
        freq[i] = 0;
    }

    printf("Enter array elements (between 0 and %d):\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (freq[arr[i]] == 1) {
            repeated = arr[i];
            break;
        }

        freq[arr[i]]++;
    }

    if (repeated != -1) {
        printf("Repeated element = %d\n", repeated);
    } else {
        printf("No repeated element found.\n");
    }

    return 0;
}

