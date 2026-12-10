
#include <stdio.h>

int main() {
    int n;
    double P = 1.0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i=1; i <= n; i++) {
        P*= 1.0 - 1.0 / (2 * i);
    }

    printf("P = %.6f\n", P);

    return 0;
}
