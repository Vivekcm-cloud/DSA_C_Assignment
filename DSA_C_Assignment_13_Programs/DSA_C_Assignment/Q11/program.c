#include <stdio.h>
int main(void) {
    int n, i, count = 0, occurrences = 0;
    long long a[100000], candidate = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100000) return 0;
    for (i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
        if (count == 0) { candidate = a[i]; count = 1; }
        else if (a[i] == candidate) count++;
        else count--;
    }
    for (i = 0; i < n; i++) if (a[i] == candidate) occurrences++;
    if (occurrences > n / 2) printf("%lld\n", candidate);
    else printf("-1\n");
    return 0;
}
