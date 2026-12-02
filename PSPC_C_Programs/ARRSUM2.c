#include <stdio.h>
int main() {
    int a[100], n, i, s = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        s += a[i];
    }
    printf("Sum=%d\n", s);
    return 0;
}
