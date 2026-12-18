#include <stdio.h>
#include <stdlib.h>

// Remove duplicate elements while preserving their original order
int removeDuplicates(int *arr, int size) {
int newSize = 0;

for (int i = 0; i < size; i++) {
int found = 0;

// Check if the element already exists
for (int j = 0; j < newSize; j++) {
if (arr[i] == arr[j]) {
found = 1;
break;
}
}

// Keep only the first occurrence
if (!found) {
arr[newSize] = arr[i];
newSize++;
}
}

return newSize;
}

int main(void) {
int N;

// Read and validate array size
if (scanf("%d", &N) != 1 || N < 1 || N > 1000) {
return 1;
}

// Allocate memory dynamically based on N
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

// Remove duplicates
int newSize = removeDuplicates(arr, N);

// Print the resulting array
for (int i = 0; i < newSize; i++) {

if (i > 0) {
printf(" ");
}
printf("%d", arr[i]);
}
printf("\n");

// Free allocated memory
free(arr);

return 0;
}

/*
Input:
7
1 2 2 3 1 4 3
Output:
1 2 3 4
*/