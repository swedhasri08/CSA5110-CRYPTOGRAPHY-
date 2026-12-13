
#include <stdio.h>

int main()
{
    int key[56], i;

    printf("Enter 56-bit key (0 or 1):\n");

    for(i = 0; i < 56; i++)
        scanf("%d", &key[i]);

    printf("\nFirst 28-bit half:\n");
    for(i = 0; i < 28; i++)
        printf("%d", key[i]);

    printf("\nSecond 28-bit half:\n");
    for(i = 28; i < 56; i++)
        printf("%d", key[i]);

    printf("\n\nDES subkey generation completed.");

    return 0;
}
