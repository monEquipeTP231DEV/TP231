#include <stdio.h>

int main() {
    int a, b, resultat, i;
    
    printf("Entrez a: ");
    scanf("%d", &a);
    printf("Entrez b: ");
    scanf("%d", &b);
    
    resultat = 0;
    for(i=0; i<b; i++)
        resultat += a;
    
    printf("%d x %d = %d\n", a, b, resultat);
    return 0;
}