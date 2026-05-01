#include <stdio.h>

// Function to find the Lower Bound
int findLowerBound(int arr[], int n, int x) {
    int low = 0, high = n - 1;
    int ans = n; // Default to n if no element is >= x

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            ans = mid;       // Potential answer found
            high = mid - 1;  // Look for a smaller index on the left
        } else {
            low = mid + 1;   // Search in the right half
        }
    }
    return ans;
}

// Function to find the Upper Bound
int findUpperBound(int arr[], int n, int x) {
    int low = 0, high = n - 1;
    int ans = n; // Default to n if no element is > x

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] > x) {
            ans = mid;       // Potential answer found
            high = mid - 1;  // Look for a smaller index on the left
        } else {
            low = mid + 1;   // Search in the right half
        }
    }
    return ans;
}

int main() {
    int n, x;

    // Read size of array
    if (scanf("%d", &n) != 1) return 0;

    int arr[n];
    // Read sorted array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read target value
    scanf("%d", &x);

    // Calculate and print bounds
    int lb = findLowerBound(arr, n, x);
    int ub = findUpperBound(arr, n, x);

    printf("%d %d\n", lb, ub);

    return 0;
}