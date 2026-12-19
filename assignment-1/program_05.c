#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 1000

// Rotate the array one position to the left
void leftRotate(int *arr, int size) {
int first = arr[0];

for (int i = 0; i < size - 1; i++) {
arr[i] = arr[i + 1];
}

arr[size - 1] = first;
}

// Rotate the array one position to the right
void rightRotate(int *arr, int size) {
int last = arr[size - 1];

for (int i = size - 1; i > 0; i--) {
arr[i] = arr[i - 1];
}

arr[0] = last;
}

// Print the array elements

void printArray(int *arr, int size) {
for (int i = 0; i < size; i++) {
printf("%d", arr[i]);

if (i < size - 1) {
printf(" ");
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
}

// Print original array
printf("Original array: ");
printArray(arr, N);

// Perform left rotation
leftRotate(arr, N);
printf("Left rotated array: ");
printArray(arr, N);

// Restore the original array using right rotation
rightRotate(arr, N);

// Perform right rotation on the original array
rightRotate(arr, N);
printf("Right rotated array: ");
printArray(arr, N);

// Free dynamically allocated memory
free(arr);

return 0;
}
/*
Input:
5
1 2 3 4 5
Output:
Original array: 1 2 3 4 5
Left rotated array: 2 3 4 5 1
Right rotated array: 5 1
*/