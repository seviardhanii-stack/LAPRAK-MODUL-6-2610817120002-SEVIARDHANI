#include <stdio.h>
#include <string.h>

void baca(char s[], int ukuran) {
    if (fgets(s, ukuran, stdin) == NULL) s[0] = '\0';
    int n = strlen(s);
    while (n > 0 && (s[n-1] == '\n' || s[n-1] == '\r' || s[n-1] == ' '))
        s[--n] = '\0';
}

int main() {
    char kode[1000], pesan[1000];
    baca(kode, sizeof(kode));
    baca(pesan, sizeof(pesan));

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
        return 0;
    }

    int bintang = 0, pagar = 0;
    for (int i = 0; kode[i] != '\0'; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            printf(" ");
        } else if (kode[i] == pesan[i]) {
            printf("*");
            bintang++;
        } else {
            printf("#");
            pagar++;
        }
    }

    printf("\n* = %d\n# = %d\n", bintang, pagar);
    printf("%s\n", bintang >= pagar ? "Pesan Asli" : "Pesan Palsu");
    return 0;
}