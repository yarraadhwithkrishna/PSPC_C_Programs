#include <math.h>
#include <stdio.h>
int main() {
    double a, b, c, A, B, C, p = acos(-1);
    scanf("%lf%lf%lf", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        puts("Invalid triangle");
        return 0;
    }
    A = acos((b * b + c * c - a * a) / (2 * b * c)) * 180 / p;
    B = acos((a * a + c * c - b * b) / (2 * a * c)) * 180 / p;
    C = 180 - A - B;
    printf("%.2f %.2f %.2f\n", A, B, C);
    return 0;
}
