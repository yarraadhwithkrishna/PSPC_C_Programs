#include <stdio.h>
int main() {
    int n, t, d = 0, x, s = 0, p, i;
    scanf("%d", &n);
    if (n < 0) {
        puts("Not Armstrong");
        return 0;
    }
    t = n;
    do {
        d++;
        t /= 10;
    } while (t);
    t = n;
    while (t) {
        x = t % 10;
        p = 1;
        for (i = 0; i < d; i++)
            p *= x;
        s += p;
        t /= 10;
    }
    if (s == n)
        puts("Armstrong");
    else
        puts("Not Armstrong");
    return 0;
}
