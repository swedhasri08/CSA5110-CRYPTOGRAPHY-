
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of blocks: ");
    scanf("%d", &n);

    printf("\nECB Mode:\n");
    printf("Error in C1 affects only P1.\n");

    printf("\nCBC Mode:\n");
    printf("Error in C1 affects P1 and P2.\n");
    printf("Blocks after P2 are not affected.\n");

    printf("\nIf an error occurs in source P1:\n");

    for(i = 1; i <= n; i++)
        printf("Ciphertext block C%d is affected.\n", i);

    printf("All subsequent plaintext blocks are affected.\n");

    return 0;
}
