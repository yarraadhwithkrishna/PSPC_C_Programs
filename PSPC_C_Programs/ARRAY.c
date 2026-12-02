#include <stdio.h>
int main() {
    int a[100], n, i;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
