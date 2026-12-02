#include <stdio.h>
int main() {
    int a[100], n, i, ne = 0, no = 0;
    double se = 0, so = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 0;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
        if (a[i] % 2 == 0) {
            se += a[i];
            ne++;
        } else {
            so += a[i];
            no++;
        }
    if (ne)
        printf("Even average=%.2f\n", se / ne);
    else
        puts("No even values");
    if (no)
        printf("Odd average=%.2f\n", so / no);
    else
        puts("No odd values");
    return 0;
}
