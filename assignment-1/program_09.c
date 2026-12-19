#include <stdio.h>
#include <stdlib.h>

// Find the maximum sum of a contiguous, non-empty subarray
long long maxSubarraySum(int *arr, int size) {
long long currentSum = arr[0];
long long maxSum = arr[0];

// Apply Kadane's Algorithm
for (int i = 1; i < size; i++) {
// Extend the current subarray or start a new one
if (currentSum + arr[i] > arr[i]) {
currentSum += arr[i];
} else {
currentSum = arr[i];
}

// Update the maximum sum found so far
if (currentSum > maxSum) {
maxSum = currentSum;
}
}

return maxSum;
}

int main(void) {
int N;

// Read and validate the array size
if (scanf("%d", &N) != 1 || N < 1 || N > 100000) {
return 1;
}

// Allocate memory dynamically
int *arr = malloc((size_t)N * sizeof(int));

if (arr == NULL) {
fprintf(stderr, "Memory allocation failed.\n");
return 1;
}

// Read array elements
for (int i = 0; i < N; i++) {
if (scanf("%d", &arr[i]) != 1) {
free(arr);
return 1;
}
}

// Calculate and print the maximum subarray sum
long long result = maxSubarraySum(arr, N);
printf("%lld\n", result);

// Release dynamically allocated memory
free(arr);

return 0;
}
/*
Sample input:
9
-2 1 -3 4 -1 2 1 -5 4
Output:
6
*/