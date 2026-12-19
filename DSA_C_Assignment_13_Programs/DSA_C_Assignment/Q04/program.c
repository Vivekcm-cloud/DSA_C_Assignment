#include <stdio.h>
int main(void) {
    int n, i, j, count, seen;
    long long a[1000];
    scanf("%d", &n);
    if (n < 1 || n > 1000) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (i = 0; i < n; i++) {
        seen = 0;
        for (j = 0; j < i; j++) if (a[j] == a[i]) { seen = 1; break; }
        if (!seen) {
            count = 0;
            for (j = 0; j < n; j++) if (a[j] == a[i]) count++;
            printf("%lld occurs %d time(s)\n", a[i], count);
        }
    }
    return 0;
}
