#include <stdio.h>

int main(void)
{
    char line[50];

    printf("Type something: ");
    fgets(line, 50, stdin);

    printf("You typed: %s", line);
    return 0;
}