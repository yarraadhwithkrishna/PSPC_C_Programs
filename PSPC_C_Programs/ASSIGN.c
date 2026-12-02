#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    n += 5;
    printf("+=5: %d\n", n);
    n -= 2;
    printf("-=2: %d\n", n);
    n *= 3;
    printf("*=3: %d\n", n);
    n /= 2;
    printf("/=2: %d\n", n);
    return 0;
}
