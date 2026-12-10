
#include<stdio.h>

int main() {
    int count = 0;

    for (int a = 0; a <= 10; a++) {
        for (int b = 0; b <= 10; b++) {
            for (int c = 0; c <= 10; c++) {
                if (a + b + c == 10 && a + 2 * b + 5 * c == 27) {
                    printf("%d %d %d\n", a, b, c);
                    count++;
                }
            }
        }
    }

    printf("Total: %d\n", count);

    return 0;
}
