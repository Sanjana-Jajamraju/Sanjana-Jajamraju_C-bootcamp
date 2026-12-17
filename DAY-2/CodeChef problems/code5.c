#include <stdio.h>

int main() {
    int T, N, K;

    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        scanf("%d %d", &N, &K);

        if (K == 0) {
            printf("0 %d\n", N);
        }
        else {
            printf("%d %d\n", N / K, N % K);
        }
    }

    return 0;
}