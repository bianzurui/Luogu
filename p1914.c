#include <stdio.h>

int main()
{
    int n, i;
    char s[1005];

    scanf("%d %s", &n, s);
    n = n % 26;

    for (i = 0; s[i] != '\0'; i++)
    {
        s[i] = (s[i] - 'a' + n) % 26 + 'a';
    }

    printf("%s\n", s);
    return 0;
}