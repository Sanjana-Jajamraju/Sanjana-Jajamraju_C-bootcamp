#include <stdio.h>

int main() {
    int T, N, digit, rev;

    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        scanf("%d", &N);

        rev = 0;

        while (N > 0) {
            digit = N % 10;
            rev = rev * 10 + digit;
            N = N / 10;
        }

        printf("%d\n", rev);
    }

    return 0;
}