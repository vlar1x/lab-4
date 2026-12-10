#include <stdio.h>
#include <math.h>

int main() {
    double a, b, h;

    scanf("%lf %lf %lf", &a, &b, &h);

    if (h <= 0 || a > b) {
        return 1;
    }

    printf("x\tF(x)\n");

    for (double x = a; x <= b + 1e-9; x += h) {
        double s = sin(x);
        printf("%.4f\t%.4f\n", x, x * x * s * s + 1);
    }

    return 0;
}
