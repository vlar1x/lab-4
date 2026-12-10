
#include<stdio.h>

int main() {
    int n;
    double x, S = 1.0,term = 1.0;

    printf("Enter n and x: ");
    scanf("%d %lf", &n, &x);

    for (int i = 1; i <= n; i++) {
        term=term*x/i;
        S+=term;
    }

    printf("S = %.6f\n", S);

    return 0;
}
