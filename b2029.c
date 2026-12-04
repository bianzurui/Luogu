#include<stdio.h>
int main()
{
    int a,b;
    double v,s;
    scanf("%d %d",&a,&b);
    v=3.14*b*b*a/1000;
    for(int i=1;;i++)
    {
        s=i*v;
        if(s>=20)
        {
            printf("%d\n",i);
            break;
        }
    }
    return 0;
}