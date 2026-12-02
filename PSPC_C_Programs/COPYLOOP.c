#include <stdio.h>
int main() {
    char a[100], b[100];
    int i = 0;
    scanf("%99s", a);
    while ((b[i] = a[i]) != '\0')
        i++;
    printf("%s\n", b);
    return 0;
}
