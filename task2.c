
#include <stdio.h>
#include <math.h>

int main() {
    for (int i = 2; i <= 20; i++) {
        printf("sin(%d) = %.6f\n", i, sin(i));
    }

    return 0;
}
