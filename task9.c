#include <stdio.h>

int main() {
    double n, sum = 0;
    int i = 0;

    scanf("%lf", &n);

    while (sum <= n) {
        i++;
        sum += 1.0 / i;
    }

    printf("Number: %.6f\n", sum);
    printf("Elements: %d\n", i);

    return 0;
}
