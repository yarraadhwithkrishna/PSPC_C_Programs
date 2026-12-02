#include <stdio.h>
int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("+%d -%d *%d ", a + b, a - b, a * b);
    if (b)
        printf("/%.2f %% %d\n", (float)a / b, a % b);
    else
        puts("division by zero");
    return 0;
}
