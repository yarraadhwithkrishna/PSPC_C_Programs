#include <stdio.h>
int main() {
    int a[100], n, i, key, lo = 0, hi, mid;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &key);
    hi = n - 1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        if (a[mid] == key) {
            printf("Found at index %d\n", mid);
            return 0;
        }
        if (a[mid] < key)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    puts("Not found");
    return 0;
}
