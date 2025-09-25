#include <stdio.h>

int main() {
    int tab[100], taille, i, j, temp;
    float mediane;
    
    printf("Entrez la taille du tableau: ");
    scanf("%d", &taille);
    
    printf("Entrez les elements du tableau:\n");
    for(i=0; i<taille; i++)
        scanf("%d", &tab[i]);
    
    for(i=0; i<taille-1; i++)
        for(j=i+1; j<taille; j++)
            if(tab[i] > tab[j]) {
                temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
    
    if(taille % 2 == 0)
        mediane = (tab[taille/2 - 1] + tab[taille/2]) / 2.0;
    else
        mediane = tab[taille/2];
    
    printf("Mediane: %.2f\n", mediane);
    return 0;
}