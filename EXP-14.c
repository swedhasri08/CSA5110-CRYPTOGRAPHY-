
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char p[] = "send more money";
    char c[100], d[100];
    int key[] = {9,0,1,7,23,15,21,14,11,11,2,8,9};
    int i, j = 0;

    printf("Plaintext: %s\n", p);

    for(i = 0; p[i]; i++)
    {
        if(isalpha(p[i]))
        {
            c[j] = ((tolower(p[i])-'a'+key[j])%26)+'a';
            j++;
        }
        else
            c[j] = p[i];
        if(!isalpha(p[i])) j++;
    }
    c[j] = '\0';

    printf("Ciphertext: %s\n", c);

    printf("\nKey for cash not needed:\n");

    char target[] = "cashnotneeded";

    for(i = 0; target[i]; i++)
    {
        int k = (c[i]-'a' - (target[i]-'a') + 26)%26;
        printf("%d ", k);
    }

    return 0;
}
