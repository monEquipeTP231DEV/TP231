#include <stdio.h>

int main() {
    int tab[100], taille, i, temp;
    
    printf("Entrez la taille du tableau: ");
    scanf("%d", &taille);
    
    printf("Entrez les elements du tableau:\n");
    for(i=0; i<taille; i++)
        scanf("%d", &tab[i]);
    
    for(i=0; i<taille/2; i++) {
        temp = tab[i];
        tab[i] = tab[taille-1-i];
        tab[taille-1-i] = temp;
    }
    
    printf("Tableau inverse:\n");
    for(i=0; i<taille; i++)
        printf("%d ", tab[i]);
    printf("\n");
    
    return 0;
}