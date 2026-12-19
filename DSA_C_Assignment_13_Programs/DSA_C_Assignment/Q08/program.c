#include <stdio.h>
int main(void) {
    int n, i, j;
    long long a[100][100], sum = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%lld", &a[i][j]);
    for (i = 0; i < n; i++) sum += a[i][n - 1 - i];
    printf("Sum of right diagonal = %lld\n", sum);
    return 0;
}
