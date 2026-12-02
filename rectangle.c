#include <stdio.h>
int main() {
    int a, b, area;
    printf("enter the value of length and breadth\n");
    scanf("%d%d", &a, &b);
    area = a * b;
    printf("area of rectangle=%d", area);
    return 0;
}
