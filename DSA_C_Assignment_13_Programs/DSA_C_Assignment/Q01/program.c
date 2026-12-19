#include <stdio.h>
int main(void) {
    int n, i, j, k;
    long long a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; ) {
            if (a[i] == a[j]) {
                for (k = j; k < n - 1; k++) a[k] = a[k + 1];
                n--;
            } else j++;
        }
    }
    for (i = 0; i < n; i++) printf("%lld%s", a[i], i == n - 1 ? "\n" : " ");
    return 0;
}
