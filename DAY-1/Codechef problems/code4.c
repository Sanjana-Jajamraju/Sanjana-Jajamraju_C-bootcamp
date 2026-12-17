#include <stdio.h>

int main() {
    int T;
    float basic, hra, da, gross;

    scanf("%d", &T);

    while (T--) {
        scanf("%f", &basic);

        if (basic < 1500) {
            hra = basic * 0.10;
            da = basic * 0.90;
        }
        else {
            hra = 500;
            da = basic * 0.98;
        }

        gross = basic + hra + da;

        printf("%.2f\n", gross);
    }

    return 0;
}