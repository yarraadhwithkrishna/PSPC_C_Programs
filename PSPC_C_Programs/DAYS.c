#include <stdio.h>
int main() {
    int d;
    scanf("%d", &d);
    if (d < 0)
        return 0;
    printf("%d years %d weeks %d days\n", d / 365, (d % 365) / 7, (d % 365) % 7);
    return 0;
}
