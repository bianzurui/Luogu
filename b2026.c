#include<stdio.h>
int main()
{
    double a,b,r,t;
    scanf("%lf %lf",&a,&b);
    for(int i=0;;i++)
    {
        t=i*b;
        if(i*b>a)
        {
            r=a-b*(i-1);
            break;
        }
    }
    printf("%lf\n",r);
    return 0;
}