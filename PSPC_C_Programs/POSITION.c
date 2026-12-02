#include <stdio.h>
int main() {
    int a[100], n, i;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Odd positions: ");
    for (i = 0; i < n; i += 2)
        printf("%d ", a[i]);
    printf("\nEven positions: ");
    for (i = 1; i < n; i += 2)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
