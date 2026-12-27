#include <stdio.h>

int main() {
    int baris, kolom;
    scanf("%d %d", &baris, &kolom);

    int m[baris][kolom];
    for (int i = 0; i < baris; i++)
        for (int j = 0; j < kolom; j++)
            scanf("%d", &m[i][j]);

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++)
            printf("%s%d", j ? " " : "", m[i][j]);
        printf("\n");
    }
    return 0;
}