#include <stdio.h>
int main() {
    int a[10][10], n, i, j, s = 0;
    scanf("%d", &n);
    if (n < 1 || n > 10)
        return 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (i == j)
                s += a[i][j];
        }
    printf("Trace=%d\n", s);
    return 0;
}
