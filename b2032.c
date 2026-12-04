#include<stdio.h>
int main()
{
    int a,b,c,d,n;
    scanf("%d %d %d",&a,&b,&c);
    d=b-a;
    n=a+(c-1)*d;
    printf("%d\n",n);
    return 0;
}