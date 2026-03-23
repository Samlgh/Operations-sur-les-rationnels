#include <stdio.h>
#include <stdlib.h>
#include "Rationnel.h"

int main() {
    printf("\n===========================================\n");
    printf("            TESTS - LIVRABLE 1\n");
    printf("===========================================\n\n");
    

    // --- Constructeur et Affichage ---
    printf("--- Constructeur et Affichage ---\n");
    Rationnel R1(1, 2);
    printf("Attendu : 1/2 | Resultat : ");
    R1.afficher();
    R1.valeurApprox(); 
    printf("\n");
    

    // --- Setters et Getters ---
    printf("--- Setters et Getters ---\n");
    R1.setNum(10);
    R1.setDen(20);
    printf("Apres modification (10/20) : ");
    R1.afficher();
    printf("\n");


    // --- SIMPLIFICATION ---
    printf("--- Simplification ---\n");
    Rationnel S = R1.simplifie();
    printf("Avant : "); R1.afficher();
    printf("Apres simplification : "); S.afficher();
    printf("\n");


    // --- OPERATIONS AVEC ENTIERS ---
    printf("--- Operations avec Entiers (n = 2) ---\n");
    Rationnel A(1, 4);
    printf("Base : "); A.afficher();
    
    printf("Addition (+2)       : "); A.ajouterInt(2).afficher();
    printf("Soustraction (-2)   : "); A.soustraireInt(2).afficher();
    printf("Multiplication (*2) : "); A.multiplierInt(2).afficher();
    printf("Division (/2)       : "); A.diviserInt(2).afficher();
    printf("\n");


    // --- OPERATIONS AVEC RATIONNELS ---
    printf("--- Operations avec Rationnels (1/2 et 1/3) ---\n");
    Rationnel B(1, 2);
    Rationnel C(1, 3);
    
    printf("Addition (1/2 + 1/3)       : "); B.ajouterRationnel(C).afficher();
    printf("Soustraction (1/2 - 1/3)   : "); B.soustraireRationnel(C).afficher();
    printf("Multiplication (1/2 * 1/3) : "); B.multiplierRationnel(C).afficher();
    printf("Division (1/2 / 1/3)       : "); B.diviserRationnel(C).afficher();
    printf("\n");


    // --- TESTS D'EGALITE ---
    printf("--- TEST EGALITE VRAIE ---\n");
    Rationnel J(2, 4);
    Rationnel K(1, 2);
    printf("Test : %d/%d et %d/%d -> ", J.getNum(), J.getDen(), K.getNum(), K.getDen());
    if(J.egale(K))
        printf("EGAUX\n");
    else
        printf("DIFFERENTS\n");
        

    printf("\n--- TEST EGALITE FAUSSE ---\n");
    Rationnel L(2, 3);
    Rationnel M(3, 4);
    printf("Test : %d/%d et %d/%d -> ", L.getNum(), L.getDen(), M.getNum(), M.getDen());
    if(L.egale(M))
        printf("EGAUX\n");
    else
        printf("DIFFERENTS\n");
        

    printf("\n--- TEST operator == ---\n");
    Rationnel N(2, 4);
    Rationnel O(1, 2);
    printf("Test : %d/%d et %d/%d -> ", N.getNum(), N.getDen(), O.getNum(), O.getDen());

    if(N == O)
        printf("EGAUX\n");
    else
        printf("DIFFERENTS\n");
 

    // --- Cas des negatifs ---
    printf("\n--- Nombres negatifs ---\n");
    Rationnel Neg(1, -2);
    printf("Test 1/-2 : "); Neg.afficher(); 
    printf("Simplification de -4/-8 : "); Rationnel(-4, -8).simplifie().afficher();
    
    

    printf("\n===========================================\n");
    printf("           FIN TESTS LIVRABLE 1\n");
    printf("===========================================\n");

    return 0;
    
}