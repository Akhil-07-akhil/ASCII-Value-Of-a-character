#include <stdio.h>

int main(void)
{
    char character;

    printf("Enter a character: ");

    if (scanf(" %c", &character) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("The character %c has the numeric code %d.\n",
           character, (unsigned char)character);

    return 0;
}
