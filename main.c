#include <stdio.h>
#include <stdlib.h>
int gcd(int m, int x)
{
     int r;
    while (x != 0)
    {
        r = m % x;
        m = x;
        x = r;
    }
    return abs(m);
}

int main(void)
{
    int m=9966990;
    int x;
    int ans;
    scanf("%d", &x);
    if (x > m)
    {
        printf("NG");
        return 0;
    }
    ans = gcd(m, x);
    printf("%d", ans);
    return 0;
}