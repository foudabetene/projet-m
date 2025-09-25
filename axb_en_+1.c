
#include <stdio.h>

int main() {
    int a, b;
    int produit = 0;
    int compteur1 = 0, compteur2, temp;

    // Lire les deux entiers a et b
    printf("Entrez deux entiers positifs a et b : ");
    scanf("%d %d", &a, &b);

    // Vérification : a > 0, b > 0
    if (a <= 0 || b <= 0) {
        printf("Les valeurs doivent être strictement positives.\n");
        return 1;
    }

    // Multiplication par addition de 1 uniquement
    while (compteur1 != b) {
        temp = 0;
        compteur2 = 0;

        while (compteur2 != a) {
            temp = temp + 1;
            compteur2 = compteur2 + 1;
        }

        produit = produit + temp;
        compteur1 = compteur1 + 1;
    }

    printf("Résultat de %d × %d = %d\n", a, b, produit);
    return 0;
}
    