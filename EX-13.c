
#include <stdio.h>

int main()
{
    int p[2][2] = {{7,11},{4,15}};
    int c[2][2] = {{1,3},{11,4}};
    int det, inv, k[2][2];

    det = (p[0][0]*p[1][1] -
           p[0][1]*p[1][0]) % 26;

    if(det < 0) det += 26;

    for(inv = 1; inv < 26; inv++)
        if((det * inv) % 26 == 1)
            break;

    if(inv == 26) {
        printf("Key cannot be recovered");
        return 0;
    }

    int a = p[1][1];
    int b = -p[0][1];
    int d = p[0][0];
    int e = -p[1][0];

    int adj[2][2] = {{a,b},{e,d}};

    for(int i=0; i<2; i++)
        for(int j=0; j<2; j++) {
            int sum = 0;
            for(int x=0; x<2; x++)
                sum += c[i][x] * adj[x][j];

            k[i][j] = (sum * inv) % 26;
            if(k[i][j] < 0) k[i][j] += 26;
        }

    printf("Recovered Key Matrix:\n");

    for(int i=0; i<2; i++) {
        for(int j=0; j<2; j++)
            printf("%d ", k[i][j]);
        printf("\n");
    }

    return 0;
}
