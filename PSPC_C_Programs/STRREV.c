#include <stdio.h>
#include <string.h>
void reverse(char s[]) {
    int i, j;
    char t;
    for (i = 0, j = (int)strlen(s) - 1; i < j; i++, j--) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}
int main() {
    char s[100];
    scanf("%99s", s);
    reverse(s);
    printf("%s\n", s);
    return 0;
}
