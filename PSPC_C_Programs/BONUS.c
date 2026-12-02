#include <stdio.h>
int main() {
    float s, r;
    scanf("%f%f", &s, &r);
    printf("Bonus=%.2f Total=%.2f\n", s * r / 100, s + s * r / 100);
    return 0;
}
