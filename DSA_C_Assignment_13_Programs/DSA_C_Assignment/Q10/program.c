#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, left, right;
    long long temp, *a;
    scanf("%d", &n);
    if (n < 1 || n > 1000000) return 0;
    a = (long long *)malloc((size_t)n * sizeof(long long));
    if (!a) return 1;
    for (left = 0; left < n; left++) scanf("%lld", &a[left]);
    left = 0; right = n - 1;
    while (left < right) {
        temp = a[left]; a[left] = a[right]; a[right] = temp;
        left++; right--;
    }
    for (left = 0; left < n; left++) printf("%lld%s", a[left], left == n - 1 ? "\n" : " ");
    free(a);
    return 0;
}
