#include <stdio.h>
#include <stdlib.h>
#include "Entier.h"

int main() {
    printf("\n===========================================\n");
    printf("            TESTS - LIVRABLE 3\n");
    printf("===========================================\n\n");
    
    
    // --- Constructeur et Affichage ---
    printf("--- Constructeur et Affichage ---\n");
    
    Entier E1(12345);
    printf("Creation (12345) : "); E1.afficher();
    printf("\n");
    
    Entier E2(-9876);
    printf("Creation (-9876) : "); E2.afficher();
    printf("\n");
    
    Entier E3(0);
    printf("Creation (0)     : "); E3.afficher();
    printf("\n"); printf("\n");


    // --- ADDITION ---
    printf("--- Addition (ajouterEntierSigne) ---\n");
    
    Entier A(100); 
    Entier B(50);
    Entier C(-50);

    printf("100 + 50    : "); 
    A.ajouterEntierSigne(B).afficher();
    printf("\n");

    printf("100 + (-50) : "); 
    A.ajouterEntierSigne(C).afficher();
    printf("\n");

    printf("(-50) + (-50) : "); 
    C.ajouterEntierSigne(C).afficher();
    printf("\n");

    // Test Retenue
    printf("99 + 1      : ");
    Entier(99).ajouterEntierSigne(Entier(1)).afficher();
    printf("\n"); printf("\n");


    // --- SOUSTRACTION ---
    printf("--- Soustraction (soustraireEntierSigne) ---\n");

    printf("100 - 50    : ");
    A.soustraireEntierSigne(B).afficher();
    printf("\n");

    printf("50 - 100    : ");
    B.soustraireEntierSigne(A).afficher();
    printf("\n");

    printf("100 - (-50) : ");
    A.soustraireEntierSigne(C).afficher();
    printf("\n"); printf("\n");


    // --- MULTIPLICATION ---
    printf("--- Multiplication (multiplierEntierSigne) ---\n");

    Entier M1(12);
    Entier M2(12);
    Entier M3(-5);

    printf("12 * 12     : ");
    M1.multiplierEntierSigne(M2).afficher();
    printf("\n");

    printf("12 * (-5)   : ");
    M1.multiplierEntierSigne(M3).afficher();
    printf("\n");

    printf("(-5) * (-5) : ");
    M3.multiplierEntierSigne(M3).afficher();
    printf("\n"); printf("\n");


    // --- DIVISION ---
    printf("--- Division (diviserEntierSigne) ---\n");

    Entier D1(100);
    Entier D2(10);
    Entier D3(3);
    Entier D4(-2);

    printf("100 / 10    : ");
    D1.diviserEntierSigne(D2).afficher();
    printf("\n");

    printf("100 / 3     : ");
    D1.diviserEntierSigne(D3).afficher();
    printf("\n");

    printf("10 / 100    : ");
    D2.diviserEntierSigne(D1).afficher();
    printf("\n");

    printf("100 / (-2)  : ");
    D1.diviserEntierSigne(D4).afficher();
    printf("\n"); printf("\n");


    // --- TESTS ++ ---
    printf("===========================================\n");
    printf("               TESTS ++ \n");
    printf("===========================================\n");

    // Addition Longue
    printf("\n--- Addition de Grands Nombres ---\n");
    Entier B1(123456789);
    Entier B2(987654321);
    printf("  123456789\n+ 987654321\n-----------\n= ");
    B1.ajouterEntierSigne(B2).afficher();
    printf("\n");

    // Factorielle 
    printf("\n--- Test Factorielle ---\n");
    
    printf("Calcul de 10! : "); 
    Entier::factorielle(10).afficher();
    printf("\n");

    printf("Calcul de 20! : "); 
    Entier::factorielle(20).afficher();
    printf("\n");

    printf("Calcul de 50! : "); 
    Entier::factorielle(50).afficher();
    printf("\n");


    printf("\n===========================================\n");
    printf("            FIN TESTS LIVRABLE 3\n");
    printf("===========================================\n");

    return 0;
}