#include <stdio.h>
#include <limits.h>
int main(void) {
    int n, i, hasMin2 = 0, hasMax2 = 0;
    long long x, min1 = LLONG_MAX, min2 = LLONG_MAX;
    long long max1 = LLONG_MIN, max2 = LLONG_MIN;
    scanf("%d", &n);
    if (n < 2 || n > 1000) return 0;
    for (i = 0; i < n; i++) {
        scanf("%lld", &x);
        if (x < min1) { min2 = min1; min1 = x; hasMin2 = (min2 != LLONG_MAX); }
        else if (x > min1 && x < min2) { min2 = x; hasMin2 = 1; }
        if (x > max1) { max2 = max1; max1 = x; hasMax2 = (max2 != LLONG_MIN); }
        else if (x < max1 && x > max2) { max2 = x; hasMax2 = 1; }
    }
    if (!hasMin2 || !hasMax2) printf("At least two distinct values are required.\n");
    else printf("Second smallest: %lld\nSecond largest: %lld\n", min2, max2);
    return 0;
}
