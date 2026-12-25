
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }

    return gcd(b, a % b);
}

int main(void)
{
    int first, second;

    if (scanf("%d %d", &first, &second) != 2)
    {
        return 0;
    }

    printf("%d\n", gcd(first, second));

    return 0;
}
