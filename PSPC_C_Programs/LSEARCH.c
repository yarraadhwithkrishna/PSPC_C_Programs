#include <stdio.h>
int main() {
    int a[100], n, i, key;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (a[i] == key) {
            printf("Found at index %d\n", i);
            return 0;
        }
    puts("Not found");
    return 0;
}
