#include <stdio.h>
#include <stdlib.h>
#include "RationnelEntier.h"
#include "Entier.h"


int main() {
    printf("\n===========================================\n");
    printf("        TESTS - RATIONNEL ENTIER \n");
    printf("===========================================\n\n");


    // --- Constructeur et Affichage ---
    printf("--- Constructeur et Affichage ---\n");
    printf("\n");
    RationnelEntier R1(Entier(1), Entier(2));
    printf("Attendu : 1/2 | Resultat : ");
    R1.afficherRationnelEntier();
    printf("\n");
    
    
    // --- Setters et Getters ---
    printf("\n--- Setters et Getters ---\n");
    printf("\n");
    R1.setNum(Entier(10));
    R1.setDen(Entier(20));
    printf("\n");
    printf("Apres modification (10/20) : ");
    R1.afficherRationnelEntier();
    printf("\n");
    
    
    // --- SIMPLIFICATION ---
    printf("\n--- Simplification ---\n");
    printf("\n");
    RationnelEntier S = R1.simplifieRationnelEntier();
    printf("Avant : "); R1.afficherRationnelEntier();
    printf("\n");
    printf("Apres : "); S.afficherRationnelEntier();
    printf("\n");


    // --- OPERATIONS AVEC RATIONNELS ---
    printf("\n--- Operations avec Rationnels (1/2 et 1/3) ---\n");
    printf("\n");
    RationnelEntier B(Entier(1), Entier(2));
    RationnelEntier C(Entier(1), Entier(3));
    
    printf("Addition (1/2 + 1/3) : "); B.ajouterRationnelEntier(C).afficherRationnelEntier(); printf("\n");
    printf("Soustraction (1/2 - 1/3) : "); B.soustraireRationnelEntier(C).afficherRationnelEntier(); printf("\n");
    printf("Multiplication (1/2 * 1/3) : "); B.multiplierRationnelEntier(C).afficherRationnelEntier(); printf("\n");
    printf("Division (1/2 / 1/3) : "); B.diviserRationnelEntier(C).afficherRationnelEntier(); printf("\n");
    
    
    // --- Cas des negatifs ---
    printf("\n--- Nombres negatifs ---\n");
    printf("\n");
    RationnelEntier Neg(Entier(1), Entier(-2));
    printf("Test 1/-2 : "); Neg.afficherRationnelEntier(); 
    printf("\n");
    printf("Simplification de -4/-8 : "); 
    RationnelEntier Neg2(Entier(-4), Entier(-8));
    Neg2.simplifieRationnelEntier().afficherRationnelEntier();
    printf("\n");
    

    // --- SUITES  (Livrable 2.5) ---
    printf("\n========================================\n");
    printf("              TESTS - SUITES \n");
    printf("========================================\n");

    RationnelEntier r(Entier(1), Entier(1));
    printf("\n---- Suite Un ----\n"); 
    printf("\n");
    for(int i = 0; i <= 15; i++){
        r.UnRationnelEntier(i);
        printf("\n");
    }

    printf("\n---- Suite Vn ----\n"); 
    printf("\n");
    for(int i = 0; i <= 4; i++){
        r.VnRationnelEntier(i, 2);
        printf("\n");
    }

    printf("\n===========================================\n");
    printf("         FIN TESTS - RATIONNEL ENTIER\n");
    printf("===========================================\n");

    return 0;
}