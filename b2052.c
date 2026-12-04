#include<stdio.h>
int main()
{
    int a,b,x;
    char c;
    scanf("%d %d %c",&a,&b,&c);
    if(b==0)
    {
        printf("Divided by zero!\n");
    }
    else if(c!='+'&&c!='-'&&c!='*'&&c!='/')
    {
        printf("Invalid operator!\n");
    }
    else
    {
        if(c=='+')
        {
            x=a+b;
        }
        else if(c=='-')
        {
            x=a-b;
        }
        else if(c=='*')
        {
            x=a*b;
        }
        else
        {
            x=a/b;
        }
        printf("%d\n",x);
    }
    return 0;
}