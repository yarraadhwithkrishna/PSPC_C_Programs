#include <stdio.h>
int main() {
    int age;
    scanf("%d", &age);
    if (age >= 18)
        puts("Eligible to vote");
    else
        puts("Not eligible to vote");
    return 0;
}
