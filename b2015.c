#include<stdio.h>
int main()
{
    float a,b;
    double c,d,r;
    scanf("%f %f",&a,&b);
    c=1/a;
    d=1/b;
    r=1/(c+d);
    printf("%.2f\n",r);
    return 0;
}