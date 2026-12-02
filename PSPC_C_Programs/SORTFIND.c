#include <stdio.h>
int main() {
    int a[100], n, i, j, t, key, lo, hi, mid, found = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &key);
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        if (a[mid] == key) {
            found = 1;
            break;
        }
        if (a[mid] < key)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    if (found)
        printf("\nFound at sorted index %d\n", mid);
    else
        puts("\nNot found");
    return 0;
}
