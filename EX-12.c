
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void hill(char s[], int k[2][2])
{
    int i, a, b, x, y;

    for(i = 0; s[i] && s[i+1]; i += 2)
    {
        a = s[i] - 'A';
        b = s[i+1] - 'A';

        x = (k[0][0]*a + k[0][1]*b) % 26;
        y = (k[1][0]*a + k[1][1]*b) % 26;

        printf("%c%c", x+'A', y+'A');
    }
    printf("\n");
}

int main()
{
    char p[] = "MEETMEATTHEUSUALPLACEATTENRATHERTHANEIGHTOCLOCKX";
    int k[2][2] = {{9,4},{5,7}};
    int inv[2][2] = {{5,12},{15,25}};

    printf("Plaintext: %s\n", p);

    printf("Encrypted text: ");
    hill(p, k);

    printf("Decrypted text: ");
    hill("UKIXUKYDROMEIWSZXWIOKUNUKHXHROAJROANQYEBTLKJEGAD", inv);

    return 0;
}
