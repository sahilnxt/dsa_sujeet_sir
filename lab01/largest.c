
#include <stdio.h>

int main() {
    int a[100], n, i;
    int *p;
    int largest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    p = a;
    largest = *p;

    for (i = 1; i < n; i++) {
        if (*(p + i) > largest) {
            largest = *(p + i);
        }
    }

    printf("Largest = %d\n", largest);

    return 0;
}
