#include <stdio.h>
int main(void) {
    int n, i, j, swapped;
    long long a[10000], temp;
    scanf("%d", &n);
    if (n < 1 || n > 10000) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
    for (i = 0; i < n; i++) printf("%lld%s", a[i], i == n - 1 ? "\n" : " ");
    return 0;
}
