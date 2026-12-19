#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

// Calculate the sum of the right diagonal of a square matrix
long long rightDiagonalSum(int *matrix, int size) {
long long sum = 0;

for (int i = 0; i < size; i++) {
// Right diagonal elements have column index size - 1 - i
sum += *(matrix + i * size + (size - 1 - i));
}

return sum;
}

int main(void) {
int size;

// Read and validate the matrix size
if (scanf("%d", &size) != 1 ||
size < 1 || size > MAX_SIZE) {
printf("Invalid matrix size\n");
return 1;
}

// Allocate memory dynamically for the square matrix

int *matrix = malloc((size_t)size * size * sizeof(int));

if (matrix == NULL) {
fprintf(stderr, "Memory allocation failed.\n");
return 1;
}

// Read matrix elements
for (int i = 0; i < size; i++) {
for (int j = 0; j < size; j++) {
if (scanf("%d", &matrix[i * size + j]) != 1) {
free(matrix);
return 1;
}
}
}

// Calculate and print the right diagonal sum
long long sum = rightDiagonalSum(matrix, size);
printf("%lld\n", sum);

// Release dynamically allocated memory
free(matrix);

return 0;
}
/*
Input:
3
1 2 3
4 5 6
7 8 9
Output:
15
*/