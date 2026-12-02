#include <stdio.h>
int main() {
    float b, h, area;
    printf("enter sides of triangle\n");
    scanf("%f%f", &b, &h);
    area = (b * h) / 2;
    printf("area of triangle=%2f", area);
    return 0;
}
