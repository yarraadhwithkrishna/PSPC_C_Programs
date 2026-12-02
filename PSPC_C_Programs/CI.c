#include <math.h>
#include <stdio.h>
int main() {
    double p, r, t;
    scanf("%lf%lf%lf", &p, &r, &t);
    printf("CI=%.2f\n", p * pow(1 + r / 100, t) - p);
    return 0;
}
