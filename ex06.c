#include <stdio.h>

int main(void) {
    int age = 15, joueurs = 3, adulte = 0, reservation = 1;

    if (!reservation) {
        printf("Réservation obligatoire\n");
    } else if (joueurs < 2) {
        printf("Groupe trop petit\n");
    } else if (joueurs > 6) {
        printf("Groupe trop grand\n");
    } else if (age >= 18
        || (age >= 14 && (joueurs >= 4 || adulte))
        || (age >= 10 && adulte && joueurs >= 3)) {
        printf("Accès autorisé\n");
    } else {
        printf("Accès refusé\n");
    }
    return 0;
}

