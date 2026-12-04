#include<stdio.h>
int main()
{
    long long a,m;
    char b;
    scanf("%lld %c",&a,&b);
    if(a<=1000)
    {
        m=8;
    }
    else
    {
        if((a-1000)/500==0)
        {
            m=8+4;
        }
        else if(a-1000==500)
        {
            m=8+4;
        }
        else
        {
            m=8+((a-1000)/500+1)*4;
        }
    }
    if(b=='y')
    {
        m=m+5;
    }
    printf("%lld\n",m);
    return 0;
}