#include <stdio.h>

void printLineOfChar (char sym, int len)
{
    for (int i=1; i<=len; i++)
    {
        printf("%c", sym);
    }
    printf("\n");
}

int main (void)
{
    char s;
    int l;

    printf("Enter symbol and length: ");
    scanf(" %c %d", &s, &l);

    printLineOfChar(s, l);

    return 0;
}
