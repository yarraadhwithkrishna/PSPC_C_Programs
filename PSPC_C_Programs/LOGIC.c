#include <stdio.h>
int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("AND=%d OR=%d NOT(a)=%d\n", a && b, a || b, !a);
    return 0;
}
