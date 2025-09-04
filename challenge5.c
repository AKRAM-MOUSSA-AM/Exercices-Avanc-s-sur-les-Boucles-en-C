#include <stdio.h>

int main() {
    int n, i, somme = 0;

    printf("Entrer un nombre entier : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){ 
        somme =somme+i;
    }

    printf("La somme des %d premiers nombres est : %d\n", n, somme);

    return 0;
}
