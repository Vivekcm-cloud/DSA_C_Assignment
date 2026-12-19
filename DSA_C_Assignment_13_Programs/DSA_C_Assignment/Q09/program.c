#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, i;
    long long x, current, best;
    scanf("%d", &n);
    if (n < 1 || n > 100000) return 0;
    scanf("%lld", &x);
    current = best = x;
    for (i = 1; i < n; i++) {
        scanf("%lld", &x);
        current = (x > current + x) ? x : current + x;
        if (current > best) best = current;
    }
    printf("%lld\n", best);
    return 0;
}
