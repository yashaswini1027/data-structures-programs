#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    static char s[1500000];
    static int nums[100005], maxD[100005], minD[100005];
    int n = 0, limit;

    printf("nums = ");
    if (!fgets(s, sizeof(s), stdin)) return 0;
    printf("limit = ");
    if (scanf("%d", &limit) != 1) return 0;

    char *p = strchr(s, '[');
    for (char *tok = strtok(p ? p : s, " [],\n\r"); tok; tok = strtok(NULL, " [],\n\r"))
        nums[n++] = atoi(tok);

    int maxF = 0, maxR = 0, minF = 0, minR = 0, l = 0, ans = 0;
    for (int r = 0; r < n; r++) {
        while (maxF < maxR && nums[maxD[maxR - 1]] <= nums[r]) maxR--;
        while (minF < minR && nums[minD[minR - 1]] >= nums[r]) minR--;
        maxD[maxR++] = r;
        minD[minR++] = r;

        while (nums[maxD[maxF]] - nums[minD[minF]] > limit) {
            l++;
            if (maxD[maxF] < l) maxF++;
            if (minD[minF] < l) minF++;
        }
        if (r - l + 1 > ans) ans = r - l + 1;
    }

    printf("%d\n", ans);
    return 0;
}
/*
Input: nums = [8,2,4,7], limit = 4
Output: 2
*/