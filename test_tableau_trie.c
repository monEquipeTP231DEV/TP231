#include <stdio.h>

int main() {
    int tab[100], taille, i, trie;
    
    printf("Entrez la taille du tableau: ");
    scanf("%d", &taille);
    
    printf("Entrez les elements du tableau:\n");
    for(i=0; i<taille; i++)
        scanf("%d", &tab[i]);
    
    trie = 1;
    for(i=0; i<taille-1; i++) {
        if(tab[i] > tab[i+1]) {
            trie = 0;
            break;
        }
    }
    
    if(trie)
        printf("Le tableau est trie\n");
    else
        printf("Le tableau n'est pas trie\n");
    
    return 0;
}