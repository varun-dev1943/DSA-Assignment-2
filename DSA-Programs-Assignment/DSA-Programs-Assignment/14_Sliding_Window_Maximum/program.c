#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n, k;
    static int a[100000], dq[100000];
    scanf("%d%d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int front = 0, rear = 0;
    printf("[");
    for (int i = 0; i < n; i++) {
        while (front < rear && dq[front] <= i - k) front++;
        while (front < rear && a[dq[rear-1]] <= a[i]) rear--;
        dq[rear++] = i;
        if (i >= k - 1) {
            if (i > k - 1) printf(",");
            printf("%d", a[dq[front]]);
        }
    }
    puts("]");
    return 0;
}
