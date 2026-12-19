#include <stdio.h>
int main(void) {
    int n, i, insertPos, deletePos;
    long long a[100], value;
    scanf("%d", &n);
    if (n < 1 || n > 99) return 0;
    for (i = 0; i < n; i++) scanf("%lld", &a[i]);
    scanf("%lld%d%d", &value, &insertPos, &deletePos);
    if (insertPos < 1 || insertPos > n + 1) return 0;
    for (i = n; i >= insertPos; i--) a[i] = a[i - 1];
    a[insertPos - 1] = value;
    n++;
    printf("After insertion: ");
    for (i = 0; i < n; i++) printf("%lld%s", a[i], i == n - 1 ? "\n" : " ");
    if (deletePos < 1 || deletePos > n) return 0;
    for (i = deletePos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("After deletion: ");
    for (i = 0; i < n; i++) printf("%lld%s", a[i], i == n - 1 ? "\n" : " ");
    return 0;
}
