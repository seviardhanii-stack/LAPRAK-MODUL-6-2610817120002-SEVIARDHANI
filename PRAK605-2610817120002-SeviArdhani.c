#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n][n], b[n][n];

    printf("Matriks A\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Matriks B\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &b[i][j]);

    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int total = 0;
            for (int k = 0; k < n; k++)
                total += a[i][k] * b[k][j];
            printf("%s%d", j ? " " : "", total);
        }
        printf("\n");
    }
    return 0;
}