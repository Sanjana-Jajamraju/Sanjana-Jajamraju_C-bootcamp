#include <stdio.h>

int main() {
    int T, N, count;

    scanf("%d", &T);

    while (T--) {
        scanf("%d", &N);

        count = 0;

        while (N >= 5) {
            N = N / 5;
            count = count + N;
        }

        printf("%d\n", count);
    }

    return 0;
}