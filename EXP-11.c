
#include <stdio.h>
#include <math.h>

int main()
{
    int i;
    double keys = 0, unique;

    keys = 1;

    for(i = 1; i <= 25; i++)
        keys *= i;

    unique = keys / 25;

    printf("Total possible keys = 25!\n");
    printf("Approximate key size = 2^%.2f\n",
           log2(keys));

    printf("Effectively unique keys = 25!/25\n");
    printf("Unique key size = 2^%.2f\n",
           log2(unique));

    return 0;
}
