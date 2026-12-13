
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char key[100], msg[] = "KXJEYUREBEZWEHEWRYTUHEYFSKREHEGOYFIWTTTUOLKSYCAJPOBOTEIZONTXBYBNTGONEYCUZWRGDSONSXBOUYWRHEBAAHYUSEDQ";
    char mat[5][5], used[26] = {0};
    int i, j, k = 0, r1, c1, r2, c2;

    printf("Enter Playfair key: ");
    scanf("%s", key);

    for(i = 0; key[i]; i++) {
        char ch = toupper(key[i]);
        if(ch == 'J') ch = 'I';
        if(ch >= 'A' && ch <= 'Z' && !used[ch-'A']) {
            mat[k/5][k%5] = ch;
            used[ch-'A'] = 1;
            k++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(i == 9) continue;
        if(!used[i]) {
            mat[k/5][k%5] = 'A' + i;
            k++;
        }
    }

    for(i = 0; msg[i] && msg[i+1]; i += 2) {
        char a = msg[i], b = msg[i+1];

        for(j = 0; j < 25; j++) {
            if(mat[j/5][j%5] == a) r1=j/5, c1=j%5;
            if(mat[j/5][j%5] == b) r2=j/5, c2=j%5;
        }

        if(r1 == r2)
            printf("%c%c", mat[r1][(c1+4)%5], mat[r2][(c2+4)%5]);
        else if(c1 == c2)
            printf("%c%c", mat[(r1+4)%5][c1], mat[(r2+4)%5][c2]);
        else
            printf("%c%c", mat[r1][c2], mat[r2][c1]);
    }

    return 0;
}
