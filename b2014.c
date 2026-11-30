#include<stdio.h>
int main()
{
    double r,d,c,s,a=3.14159;
    scanf("%lf",&r);
    d=2*r;
    c=2*a*r;
    s=a*r*r;
    printf("%.4f %.4f %.4f\n",d,c,s);
    return 0;
}