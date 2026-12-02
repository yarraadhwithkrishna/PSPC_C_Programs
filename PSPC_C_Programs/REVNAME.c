#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    int i;
    scanf("%99s", s);
    for (i = (int)strlen(s) - 1; i >= 0; i--)
        putchar(s[i]);
    putchar('\n');
    return 0;
}
