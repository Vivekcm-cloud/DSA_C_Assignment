#include <stdio.h>
int main(void) {
    int n, k, i;
    long long a[100000], sum = 0, best;
    scanf("%d%d", &n, &k);
    if (n < 1 || n > 100000 || k < 1 || k > n) { printf("-1\n"); return 0; }
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (i = 0; i < k; i++) sum += a[i];
    best = sum;
    for (i = k; i < n; i++) {
        sum += a[i] - a[i - k];
        if (sum > best) best = sum;
    }
    printf("%lld\n", best);
    return 0;
}
