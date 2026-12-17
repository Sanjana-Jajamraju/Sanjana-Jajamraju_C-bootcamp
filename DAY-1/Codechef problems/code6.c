#include <stdio.h>

int main() {
    int T, hardness, tensile, count;
    float carbon;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %f %d", &hardness, &carbon, &tensile);

        count = 0;

        if (hardness > 50)
            count++;

        if (carbon < 0.7)
            count++;

        if (tensile > 5600)
            count++;

        if (count == 3)
            printf("10\n");
        else if (count == 2) {
            if (hardness > 50 && carbon < 0.7)
                printf("9\n");
            else if (carbon < 0.7 && tensile > 5600)
                printf("8\n");
            else
                printf("7\n");
        }
        else if (count == 1)
            printf("6\n");
        else
            printf("5\n");
    }

    return 0;
}