#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 1000

// Count and print the frequency of each distinct element
void countFrequency(int *arr, int size) {
// Allocate memory to mark elements already counted
int *visited = calloc((size_t)size, sizeof(int));

if (visited == NULL) {
fprintf(stderr, "Memory allocation failed.\n");
return;
}

for (int i = 0; i < size; i++) {
if (visited[i]) {
continue;
}

int count = 1;

// Count occurrences of arr[i] in the remaining array
for (int j = i + 1; j < size; j++) {
if (arr[i] == arr[j]) {
count++;
visited[j] = 1;
}

}

printf("%d occurs %d times\n", arr[i], count);
}

free(visited);
}

int main(void) {
int N;

// Read and validate array size
if (scanf("%d", &N) != 1 || N < 1 || N > MAX_SIZE) {
return 1;
}

// Allocate memory dynamically for the array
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

// Count the frequency of each element
countFrequency(arr, N);

// Release dynamically allocated memory
free(arr);

return 0;
}
/*
Input:
7
1 2 2 3 1 4 2
Output:
1 occurs 2 times
2 occurs 3 times
3 occurs 1 times
4 occurs 1 times
*/