#include <stdio.h>
#include <stdlib.h>

#define CAPACITY 100

// Insert an element at a given 1-based position
int insertElement(int *arr, int *size, int position, int value) {
if (*size >= CAPACITY || position < 1 || position > *size + 1) {
return 0;
}

// Shift elements right to make space
for (int i = *size; i >= position; i--) {
arr[i] = arr[i - 1];
}

arr[position - 1] = value;
(*size)++;

return 1;
}

// Delete an element at a given 1-based position
int deleteElement(int *arr, int *size, int position) {
if (position < 1 || position > *size) {
return 0;
}

// Shift elements left to fill the gap
for (int i = position - 1; i < *size - 1; i++) {
arr[i] = arr[i + 1];
}

(*size)--;

return 1;
}

// Print the array elements
void printArray(const int *arr, int size) {
for (int i = 0; i < size; i++) {
if (i > 0) {
printf(" ");
}
printf("%d", arr[i]);
}
printf("\n");
}

int main(void) {
int N;
int insertPosition, insertValue;
int deletePosition;

// Read and validate array size
if (scanf("%d", &N) != 1 || N < 1 || N > 99) {
return 1;

}

// Allocate memory for the maximum array capacity
int *arr = malloc(CAPACITY * sizeof(int));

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

// Read insertion position and value
if (scanf("%d %d", &insertPosition, &insertValue) != 2) {
free(arr);
return 1;
}

int size = N;

// Insert the element
if (!insertElement(arr, &size, insertPosition, insertValue)) {
printf("Invalid insertion position\n");

free(arr);
return 1;
}

printf("After insertion: ");
printArray(arr, size);

// Read deletion position (based on the updated array)
if (scanf("%d", &deletePosition) != 1) {
free(arr);
return 1;
}

// Delete the element
if (!deleteElement(arr, &size, deletePosition)) {
printf("Invalid deletion position\n");
free(arr);
return 1;
}

printf("After deletion: ");
printArray(arr, size);

// Free dynamically allocated memory
free(arr);

return 0;
}
/*
Input:

5
10 20 30 40 50
3 25
4
Output:
After insertion: 10 20 25 30 40 50
After deletion: 10 20 25
*/