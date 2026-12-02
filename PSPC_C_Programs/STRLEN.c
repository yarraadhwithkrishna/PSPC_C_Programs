#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    scanf("%99s", s);
    printf("Length=%lu\n", (unsigned long)strlen(s));
    return 0;
}
