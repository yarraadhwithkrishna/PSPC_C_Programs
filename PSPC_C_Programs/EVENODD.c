#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    if (n % 2 == 0)
        puts("Even");
    else
        puts("Odd");
    return 0;
}
