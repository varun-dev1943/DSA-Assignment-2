#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n, limit;
    static int a[100000], maxQ[100000], minQ[100000];
    scanf("%d%d", &n, &limit);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int mf = 0, mr = 0, nf = 0, nr = 0, left = 0, best = 0;
    for (int r = 0; r < n; r++) {
        while (mf < mr && a[maxQ[mr-1]] <= a[r]) mr--;
        while (nf < nr && a[minQ[nr-1]] >= a[r]) nr--;
        maxQ[mr++] = r;
        minQ[nr++] = r;
        while ((long long)a[maxQ[mf]] - a[minQ[nf]] > limit) {
            if (maxQ[mf] == left) mf++;
            if (minQ[nf] == left) nf++;
            left++;
        }
        if (r - left + 1 > best) best = r - left + 1;
    }
    printf("%d\n", best);
    return 0;
}
