#include <stdio.h>

int main(void) {
    char prenom[] = "Alice";
    int age = 20;
    float taille = 1.75f;
    char initiale = 'A';

    printf("+-------------------------------+\n");
    printf("|        FICHE D'IDENTITE       |\n");
    printf("+-------------------------------+\n");
    printf("| Prenom   : %-17s |\n", prenom);
    printf("| Age      : %-3d ans          |\n", age);
    printf("| Taille   : %-4.2f m          |\n", taille);
    printf("| Initiale : %-17c |\n", initiale);
    printf("+-------------------------------+\n");
    printf("| Code de sortie : 0 (succes)   |\n");
    printf("+-------------------------------+\n");

    return 0;
}
