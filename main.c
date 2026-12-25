#include <stdio.h>

int gcd(int a, int b)
{
    /* TODO: 再帰呼び出しで最大公約数を返す */
    return 0;
}

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    printf("%d\n", gcd(a, b));
    return 0;
}
