#include <stdio.h>

int main() {
    int tab[100], taille, valeur, i, trouve;
    
    printf("Entrez la taille du tableau: ");
    scanf("%d", &taille);
    
    printf("Entrez les elements du tableau:\n");
    for(i=0; i<taille; i++)
        scanf("%d", &tab[i]);
    
    printf("Entrez la valeur a rechercher: ");
    scanf("%d", &valeur);
    
    trouve = -1;
    for(i=0; i<taille; i++) {
        if(tab[i] == valeur) {
            trouve = i;
            break;
        }
    }
    
    if(trouve != -1)
        printf("Valeur trouvee a l'indice %d\n", trouve);
    else
        printf("Valeur non trouvee\n");
        
    return 0;
}