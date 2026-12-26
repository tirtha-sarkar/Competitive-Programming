#include<stdio.h>
int main()
{
    long long int h, w, a, p, q;

    scanf("%lld %lld %lld", &h, &w, &a);

    if(h%a==0)
    {
        p=h/a;
    }
    else
    {
        p = h/a+1;
    }
    if (w%a==0)
    {
        q=w/a;
    }
    else
    {
        q=w/a+1;
    }

    printf("%lld",p*q);
    return 0;
}
