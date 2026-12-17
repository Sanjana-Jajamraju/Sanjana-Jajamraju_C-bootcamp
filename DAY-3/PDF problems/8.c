#include <stdio.h>

int isEven(int num)
{
    if (num % 2 == 0)
        return 1;
    else
        return 0;
}

int main()
{
    int n,result;

    scanf("%d", &n);

    result = isEven(n);
    if (result)
        printf("%d is Even", n);
    else
        printf("%d is Odd", n);

    return 0;
}