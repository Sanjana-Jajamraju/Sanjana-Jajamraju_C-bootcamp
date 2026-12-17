#include <stdio.h>

int main() {
    int T, N, digit, sum;

    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        scanf("%d", &N);

        sum = 0;

        while (N > 0) {
            digit = N % 10;
            sum = sum + digit;
            N = N / 10;
        }

        printf("%d\n", sum);
    }

    return 0;
}