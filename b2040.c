#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d",&a);
    b=a/10;
    c=b/10;
    if(b>0 && c==0)
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }
    return 0;
}