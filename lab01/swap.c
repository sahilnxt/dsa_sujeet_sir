
#include <stdio.h>

int main() {
    int x = 25;
    int *p = &x;

    *p = 100;

    printf("Updated value of x = %d\n", x);

    return 0;
}
