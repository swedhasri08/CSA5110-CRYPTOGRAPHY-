
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char cipher[500], plain[500];
    char freq[] = "ETAOINSHRDLCUMWFGYPBVKJXQZ";
    int count[26] = {0};
    int i, j, max;

    printf("Enter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);

    for(i = 0; cipher[i]; i++)
        if(isalpha(cipher[i]))
            count[toupper(cipher[i])-'A']++;

    for(i = 0; i < 26; i++)
        for(j = i+1; j < 26; j++)
            if(count[j] > count[i]) {
                max = count[i];
                count[i] = count[j];
                count[j] = max;
            }

    printf("\nPossible plaintext:\n");

    for(i = 0; cipher[i]; i++)
    {
        if(isalpha(cipher[i]))
            plain[i] = freq[toupper(cipher[i])-'A'];
        else
            plain[i] = cipher[i];
    }

    plain[i] = '\0';
    printf("%s", plain);

    return 0;
}
