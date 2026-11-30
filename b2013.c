#include<stdio.h>
int main()
{
    double f;
    scanf("%lf",&f);
    double c;
    c=5*1.0*(f-32)/9;
    printf("%.5f\n",c);
    return 0;
}