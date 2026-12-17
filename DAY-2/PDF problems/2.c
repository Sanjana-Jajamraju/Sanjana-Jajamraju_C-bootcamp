#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, rem, digits = 0;
    int sum = 0;

    scanf("%d", &n);

    temp = n;

    int t = n;

    while (t > 0)
    {
        digits++;
        t = t / 10;
    }

    t = n;

    while (t > 0)
    {
        rem = t % 10;
        sum = sum + pow(rem, digits);
        t = t / 10;
    }

    if (sum == temp)
        printf("YES");
    else
        printf("NO");

    return 0;
}