#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 1000

// Print elements that occur exactly once in the array
void printUniqueElements(int *arr, int size) {
for (int i = 0; i < size; i++) {
int count = 0;

// Count occurrences of the current element
for (int j = 0; j < size; j++) {
if (*(arr + i) == *(arr + j)) {
count++;
}
}

// Print only if the element appears exactly once
if (count == 1) {
printf("%d ", *(arr + i));
}
}

printf("\n");
}

int main(void) {
int N;

// Read and validate array size
if (scanf("%d", &N) != 1 || N < 1 || N > MAX_SIZE) {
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

if (arr[i] < -1000 || arr[i] > 1000) {
free(arr);
return 1;
}
}

// Print unique elements
printUniqueElements(arr, N);

// Release allocated memory
free(arr);

return 0;
}
/*
Input:
7
1 2 2 3 4 4 5
Output:
1 3 5
*/