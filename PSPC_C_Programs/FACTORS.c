#include <stdio.h>
int main() {
    int n, i;
    scanf("%d", &n);
    if (n <= 0)
        return 0;
    for (i = 1; i <= n; i++)
        if (n % i == 0)
            printf("%d ", i);
    printf("\n");
    return 0;
}
