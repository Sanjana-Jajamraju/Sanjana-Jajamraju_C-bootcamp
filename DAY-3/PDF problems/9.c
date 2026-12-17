#include <stdio.h>

int findMax(int x, int y)
{
    if (x > y)
        return x;
    else
        return y;
}

int main()
{
    int a, b,result;

    scanf("%d %d", &a, &b);

    result = findMax(a, b);
    printf("Maximum = %d", result);

    return 0;
}