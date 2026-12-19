#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, i, j;
    long long target, *a;
    scanf("%d", &n);
    if (n < 2 || n > 10000) return 0;
    a = (long long *)malloc((size_t)n * sizeof(long long));
    if (!a) return 1;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    scanf("%lld", &target);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("[%d, %d]\n", i, j);
                free(a);
                return 0;
            }
        }
    }
    printf("No solution found\n");
    free(a);
    return 0;
}
