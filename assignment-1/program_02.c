#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 1000

// Find the second smallest and second largest distinct elements
int findSecondElements(const int *arr, int size,
long long *secondSmallest,
long long *secondLargest) {
long long smallest = arr[0];
long long largest = arr[0];
long long secondMin = 0;
long long secondMax = 0;

int hasSecondMin = 0;
int hasSecondMax = 0;

for (int i = 1; i < size; i++) {
long long value = arr[i];

// Update the two smallest distinct values
if (value < smallest) {
secondMin = smallest;
smallest = value;
hasSecondMin = 1;
} else if (value > smallest &&
(!hasSecondMin || value < secondMin)) {
secondMin = value;

hasSecondMin = 1;
}

// Update the two largest distinct values
if (value > largest) {
secondMax = largest;
largest = value;
hasSecondMax = 1;
} else if (value < largest &&
(!hasSecondMax || value > secondMax)) {
secondMax = value;
hasSecondMax = 1;
}
}

if (!hasSecondMin || !hasSecondMax) {
return 0;
}

*secondSmallest = secondMin;
*secondLargest = secondMax;

return 1;
}

int main(void) {
int N;

// Read and validate array size

if (scanf("%d", &N) != 1 || N < 2 || N > MAX_SIZE) {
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

long long secondSmallest;
long long secondLargest;

// Find the second smallest and second largest
if (findSecondElements(arr, N, &secondSmallest, &secondLargest)) {
printf("Second smallest: %lld\n", secondSmallest);
printf("Second largest: %lld\n", secondLargest);
} else {
printf("At least two distinct elements are required.\n");

}

// Release dynamically allocated memory
free(arr);

return 0;
}
/*
Input:
7
10 5 20 8 20 5 15
Output:
Second smallest: 8
Second largest: 15
*/
