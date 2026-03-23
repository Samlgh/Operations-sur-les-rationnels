#include <stdio.h>
#include <stdlib.h>
#include "Rationnel.h"

void UnDouble(int n){
    if(n == 0){printf("pour un n = 0, la suite Un vaut 3.0/2.0 = 1.5\n");}
    if(n == 1){printf("pour un n = 1, la suite Un vaut 5.0/3.0 = 1.666667\n");}
    else{
        double U0 = 3.0/2.0;
        double U1 = 5.0/3.0;
        
        double Un = 0.0;
        
        
        
        for(int i=2; i<=n; i++){
            Un = 2003.0 - (6002.0/U1) + (4000.0/(U0*U1));
    
            U0 =U1;
            U1 = Un;
        }
    
        printf("pour un n = %d, la suite Un vaut %f\n", n, Un);
    }
}

void VnDouble(int n, double a){
    if(n == 0){printf("pour un n = 0 et a = %f, la suite Vn vaut 1.0\n", a);}
    else{
        double V0 = 1.0;
        
        double Vn = 0.0;
        
        
    
        for(int i=1; i<=n; i++){
            Vn = (V0/2.0) + (a/(2.0*V0));
    
            V0 =Vn;
        }
    
        printf("pour un n = %d et a = %f, la suite Vn vaut %f\n", n, a, Vn);
    }
}

void Rationnel::UnRationnel(int n){
    if(n == 0){printf("pour un n = 0, la suite Un vaut 3/2 = 1.5\n");}
    else if(n == 1){printf("pour un n = 1, la suite Un vaut 5/3 = 1.666667\n");}
    else{
        Rationnel U0(3, 2);
        Rationnel U1(5, 3);
    
        Rationnel E1(2003, 1);
        Rationnel E2(6002, 1);
        Rationnel E3(4000, 1);
    
        Rationnel Un(1, 1);
    
        for(int i=2; i<=n; i++){
            // 6002 / Un+1
            Rationnel Eq1 = (E2.diviserRationnel(U1)).simplifie();
            // Un * Un+1
            Rationnel Eq2 = (U0.multiplierRationnel(U1)).simplifie();
            // 4000 / (Un * Un+1)
            Rationnel Eq3 = (E3.diviserRationnel(Eq2)).simplifie();
            // (2003 - (6002 / Un+1))
            Rationnel Eq4 = (E1.soustraireRationnel(Eq1)).simplifie();
    
            // (2003 - (6002 / Un+1)) + (4000 / (Un * Un+1))
            Un = (Eq4.ajouterRationnel(Eq3)).simplifie();
    
            U0 = U1;
            U1 = Un;
        }
    
        
        printf("pour un n = %d, la suite Un vaut ", n);
        Un.valeurApprox();
    }
}

void Rationnel::VnRationnel(int n, int a){
    if(n == 0){printf("pour un n = 0 et a = %d, la suite Vn vaut 1/1 = 1.000000\n", a);}
    else{
        Rationnel V0(1, 1);
    
        Rationnel E1(2, 1);
        Rationnel E2(a, 1);
    
        Rationnel Vn(1, 1);
    
        for(int i=1; i<=n; i++){
            // Vn / 2
            Rationnel Eq1 = (V0.diviserRationnel(E1)).simplifie();
            // 2 * Vn
            Rationnel Eq2 = (E1.multiplierRationnel(V0)).simplifie();
            // a / (2 * Vn)
            Rationnel Eq3 = (E2.diviserRationnel(Eq2)).simplifie();
    
    
            // (Vn / 2) + (a / (2 * Vn))
            Vn = (Eq1.ajouterRationnel(Eq3)).simplifie();
    
            V0 = Vn;
        }
    
        
        printf("pour un n = %d et a = %d, la suite Vn vaut ", n, a);
        Vn.valeurApprox();
    }
}