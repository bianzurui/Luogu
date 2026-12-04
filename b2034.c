#include<stdio.h>
int main()
{
    int n;
    long long s[100000];
    scanf("%d",&n);
    s[0]=1;
    for(int i=1;i<=n;i++)
    {
        s[i]=s[i-1]*2;
    }
    printf("%lld\n",s[n]);
    return 0;
}