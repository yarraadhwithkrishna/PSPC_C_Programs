#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n >= 0 && n <= 127)
        printf("%c\n", n);
    else
        puts("Out of range");
    return 0;
}
