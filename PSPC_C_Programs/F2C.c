#include <stdio.h>
int main() {
    float f;
    scanf("%f", &f);
    printf("%.2f C\n", (f - 32) * 5 / 9);
    return 0;
}
