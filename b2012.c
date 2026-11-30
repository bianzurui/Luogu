#include<stdio.h>
int main()
{
    int a,b;
    double c;
    scanf("%d %d",&a,&b);
    c=b*1.0/a*100;
    printf("%.3f%\n",c);
    return 0;
}