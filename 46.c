
#include <stdio.h>

int main() {
    int a[100], n;
    int max1, max2, i, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 2 || n > 100) {
        printf("Invalid size");
        return 0;
    }

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    max1 = a[0];

    for (i = 1; i < n; i++) {
        if (a[i] > max1) {
            max1 = a[i];
        }
    }

    for (i = 0; i < n; i++) {
        if (a[i] < max1) {
            if (found == 0 || a[i] > max2) {
                max2 = a[i];
                found = 1;
            }
        }
    }

    printf("Maximum = %d\n", max1);

    if (found)
        printf("Second maximum = %d\n", max2);
    else
        printf("No distinct second maximum\n");

    return 0;
}
