#include <stdio.h>
int main() {
    int b, h, area;
    printf("enter the value of base and height\n");
    scanf("%d%d", &b, &h);
    area = b * h;
    printf("area of parallelogram=%d", area);
    return 0;
}
