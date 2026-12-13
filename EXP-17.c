
#include <stdio.h>

int main()
{
    int key[16], i;

    printf("Enter 16 encryption keys:\n");

    for(i = 0; i < 16; i++)
        scanf("%d", &key[i]);

    printf("\nDES Decryption Key Schedule:\n");

    for(i = 15; i >= 0; i--)
        printf("K%d = %d\n", 16-i, key[i]);

    return 0;
}
