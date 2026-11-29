#include<stdio.h>
int main()
{
    char a;
    scanf("%c",&a);
    printf("  %c  \n",a);
    printf(" %c%c%c \n",a,a,a);
    for(int i=0;i<5;i++)
    {
        printf("%c",a);
    }
    printf("\n");
    return 0;
}