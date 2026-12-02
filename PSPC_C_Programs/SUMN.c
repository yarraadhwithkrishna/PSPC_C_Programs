#include <stdio.h>
int main() {
    int n, i;
    long long s = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        s += i;
    printf("%lld\n", s);
    return 0;
}
