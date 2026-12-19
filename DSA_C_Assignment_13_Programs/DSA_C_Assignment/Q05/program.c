#include <stdio.h>
int main(void) {
    int n, k, i;
    long long a[1000];
    scanf("%d", &n);
    if (n < 1 || n > 1000) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    scanf("%d", &k);
    k %= n;
    printf("Left rotation: ");
    for (i = 0; i < n; i++) printf("%lld%s", a[(i + k) % n], i == n - 1 ? "\n" : " ");
    printf("Right rotation: ");
    for (i = 0; i < n; i++) printf("%lld%s", a[(i - k + n) % n], i == n - 1 ? "\n" : " ");
    return 0;
}
