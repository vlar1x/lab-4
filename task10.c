#include <stdio.h>

int main() {
    double a[15], n;
    int i = 0;

    for (int j = 0; j < 15; j++) {
        scanf("%lf", &a[j]);
    }

    scanf("%lf", &n);

    while (i < 15 && a[i] < n) {
        printf("%.2f\n", a[i]);
        i++;
    }

    printf("%d %.2f\n", i, a[i - 1]);
    printf("%d %.2f\n", i + 1, a[i]);

    return 0;
}
