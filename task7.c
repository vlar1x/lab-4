#include <stdio.h>

int main() {
    int n, i = 1;
    double s = 1, term = 1;

    scanf("%d", &n);

    while (i <= n) {
        term = term / i;
        s = s + term;
        i++;
    }

    printf("S = %.6f\n", s);

    return 0;
}
