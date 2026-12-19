#include <stdio.h>
int main(void) {
    int n, i, j, count, found = 0;
    long long a[1000];
    scanf("%d", &n);
    if (n < 1 || n > 1000) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) if (a[i] == a[j]) count++;
        if (count == 1) { printf("%lld ", a[i]); found = 1; }
    }
    if (!found) printf("No unique elements");
    printf("\n");
    return 0;
}
