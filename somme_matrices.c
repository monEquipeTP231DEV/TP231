#include <stdio.h>

int main() {
    int A[10][10], B[10][10], C[10][10];
    int n, m, i, j;
    
    printf("Entrez le nombre de lignes: ");
    scanf("%d", &n);
    printf("Entrez le nombre de colonnes: ");
    scanf("%d", &m);
    
    printf("Entrez les elements de la matrice A:\n");
    for(i=0; i<n; i++)
        for(j=0; j<m; j++)
            scanf("%d", &A[i][j]);
    
    printf("Entrez les elements de la matrice B:\n");
    for(i=0; i<n; i++)
        for(j=0; j<m; j++)
            scanf("%d", &B[i][j]);
    
    for(i=0; i<n; i++)
        for(j=0; j<m; j++)
            C[i][j] = A[i][j] + B[i][j];
    
    printf("Somme des matrices:\n");
    for(i=0; i<n; i++) {
        for(j=0; j<m; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }
    return 0;
}