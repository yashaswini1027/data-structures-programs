#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    static char s[1200000];
    static int nums[100005], dq[100005];
    int n = 0, k;

    printf("nums = ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    printf("k = ");
    if (scanf("%d", &k) != 1) return 0;

    char *p = strchr(s, '[');
    for (char *tok = strtok(p ? p : s, " [],\n\r"); tok; tok = strtok(NULL, " [],\n\r"))
        nums[n++] = atoi(tok);

    int f = 0, r = 0, first = 1;
    printf("[");
    for (int i = 0; i < n; i++) {
        if (f < r && dq[f] <= i - k) f++;
        while (f < r && nums[dq[r - 1]] <= nums[i]) r--;
        dq[r++] = i;
        if (i >= k - 1) {
            printf("%s%d", first ? "" : ",", nums[dq[f]]);
            first = 0;
        }
    }
    printf("]\n");
    return 0;
}
/*
Input: nums = [1], k = 1
Output: [1]
*/