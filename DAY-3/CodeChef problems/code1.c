#include <stdio.h>

int main() {
    int T, N;
    long long fact;

    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        scanf("%d", &N);

        fact = 1;

        for (int j = 1; j <= N; j++) {
            fact = fact * j;
        }

        printf("%lld\n", fact);
    }

    return 0;
}