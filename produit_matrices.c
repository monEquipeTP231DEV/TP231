#include <stdio.h>

int main() {
    int A[10][10], B[10][10], C[10][10];
    int n, m, p, i, j, k;
    
    printf("Entrez les dimensions de A (lignes colonnes): ");
    scanf("%d %d", &n, &m);
    printf("Entrez le nombre de colonnes de B: ");
    scanf("%d", &p);
    
    printf("Entrez les elements de A:\n");
    for(i=0; i<n; i++)
        for(j=0; j<m; j++)
            scanf("%d", &A[i][j]);
    
    printf("Entrez les elements de B:\n");
    for(i=0; i<m; i++)
        for(j=0; j<p; j++)
            scanf("%d", &B[i][j]);
    
    for(i=0; i<n; i++)
        for(j=0; j<p; j++) {
            C[i][j] = 0;
            for(k=0; k<m; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    
    printf("Produit des matrices:\n");
    for(i=0; i<n; i++) {
        for(j=0; j<p; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }
    return 0;
}