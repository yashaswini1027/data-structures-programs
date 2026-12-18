#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 10000

// Find indices of two elements whose sum equals target
void twoSum(int *nums, int size, long long target, int *index1, int *index2) {
for (int i = 0; i < size - 1; i++) {
for (int j = i + 1; j < size; j++) {
// Use long long to prevent integer overflow
if ((long long)nums[i] + nums[j] == target) {
*index1 = i;
*index2 = j;
return;
}
}
}

// The problem guarantees that a solution exists
*index1 = -1;
*index2 = -1;
}

int main(void) {
int N;
long long target;

// Read and validate array size

if (scanf("%d", &N) != 1 || N < 2 || N > MAX_SIZE) {
return 1;
}

// Allocate memory dynamically
int *nums = malloc((size_t)N * sizeof(int));

if (nums == NULL) {
fprintf(stderr, "Memory allocation failed.\n");
return 1;
}

// Read array elements
for (int i = 0; i < N; i++) {
if (scanf("%d", &nums[i]) != 1) {
free(nums);
return 1;
}
}

// Read target
if (scanf("%lld", &target) != 1) {
free(nums);
return 1;
}

int index1, index2;

// Find the two indices

twoSum(nums, N, target, &index1, &index2);

// Print indices in the required format
printf("[%d,%d]\n", index1, index2);

// Free allocated memory
free(nums);

return 0;
}
/*
Input:
4
2 7 11 15
9
Output:
[0,1]
*/