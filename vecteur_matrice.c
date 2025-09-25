#include <stdio.h>

int main() {
    int vecteur[10], matrice[10][10], resultat[10];
    int n, m, i, j;
    
    printf("Entrez la taille du vecteur: ");
    scanf("%d", &n);
    
    printf("Entrez les elements du vecteur: ");
    for(i=0; i<n; i++)
        scanf("%d", &vecteur[i]);
    
    printf("Entrez le nombre de colonnes de la matrice: ");
    scanf("%d", &m);
    
    printf("Entrez la matrice (%d x %d):\n", n, m);
    for(i=0; i<n; i++)
        for(j=0; j<m; j++)
            scanf("%d", &matrice[i][j]);
    
    for(j=0; j<m; j++) {
        resultat[j] = 0;
        for(i=0; i<n; i++)
            resultat[j] += vecteur[i] * matrice[i][j];
    }
    
    printf("Resultat: ");
    for(j=0; j<m; j++)
        printf("%d ", resultat[j]);
    printf("\n");
    
    return 0;
}