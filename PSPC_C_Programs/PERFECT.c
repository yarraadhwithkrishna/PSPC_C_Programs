#include <stdio.h>
int main() {
    int n, i, s = 0;
    scanf("%d", &n);
    for (i = 1; i <= n / 2; i++)
        if (n % i == 0)
            s += i;
    if (n > 1 && s == n)
        puts("Perfect number");
    else
        puts("Not a perfect number");
    return 0;
}
