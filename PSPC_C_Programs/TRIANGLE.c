#include <stdio.h>
int main() {
    float a, b, c;
    scanf("%f%f%f", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a)
        puts("Not a triangle");
    else if (a == b && b == c)
        puts("Equilateral");
    else if (a == b || b == c || a == c)
        puts("Isosceles");
    else
        puts("Scalene");
    return 0;
}
