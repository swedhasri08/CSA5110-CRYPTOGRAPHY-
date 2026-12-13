
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char cipher[500], plain[500];
    int i, j, shift;

    printf("Enter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);

    for(shift = 0; shift < 26; shift++)
    {
        for(i = 0; cipher[i]; i++)
        {
            if(isalpha(cipher[i]))
            {
                plain[i] = (toupper(cipher[i])-'A'-shift+26)%26+'A';
            }
            else
                plain[i] = cipher[i];
        }

        plain[i] = '\0';

        printf("Shift %2d: %s", shift, plain);
    }

    return 0;
}
