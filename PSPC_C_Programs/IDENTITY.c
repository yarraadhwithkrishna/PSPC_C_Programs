#include <stdio.h>
int main() {
    int a[10][10], n, i, j, ok = 1;
    scanf("%d", &n);
    if (n < 1 || n > 10)
        return 0;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (a[i][j] != (i == j))
                ok = 0;
    if (ok)
        puts("Identity matrix");
    else
        puts("Not an identity matrix");
    return 0;
}
