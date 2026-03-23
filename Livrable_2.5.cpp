#include <stdio.h>
#include <stdlib.h>
#include "RationnelEntier.h"
#include "Entier.h"

void RationnelEntier::UnRationnelEntier(int n){
    if(n == 0){printf("pour un n = 0, la suite Un vaut 3/2");}
    else if(n == 1){printf("pour un n = 1, la suite Un vaut 5/3");}
    else{
        RationnelEntier U0(Entier(3), Entier(2));
        RationnelEntier U1(Entier(5), Entier(3));
    
        RationnelEntier E1(Entier(2003), Entier(1));
        RationnelEntier E2(Entier(6002), Entier(1));
        RationnelEntier E3(Entier(4000), Entier(1));
    
        RationnelEntier Un(Entier(1), Entier(1));
    
        for(int i=2; i<=n; i++){
            // 6002 / Un+1
            RationnelEntier Eq1 = (E2.diviserRationnelEntier(U1));
            // Un * Un+1
            RationnelEntier Eq2 = (U0.multiplierRationnelEntier(U1));
            // 4000 / (Un * Un+1)
            RationnelEntier Eq3 = (E3.diviserRationnelEntier(Eq2));
            // (2003 - (6002 / Un+1))
            RationnelEntier Eq4 = (E1.soustraireRationnelEntier(Eq1));
    
            // (2003 - (6002 / Un+1)) + (4000 / (Un * Un+1))
            Un = (Eq4.ajouterRationnelEntier(Eq3)).simplifieRationnelEntier();
    
            U0 = U1;
            U1 = Un;
        }
    
        
        printf("pour un n = %d, la suite Un vaut ", n);
        Un.afficherRationnelEntier();
    }
}

void RationnelEntier::VnRationnelEntier(int n, int a){
    if(n == 0){printf("pour un n = 0 et a = %d, la suite Vn vaut 1/1", a);}
    else{
        RationnelEntier V0(Entier(1), Entier(1));
    
        RationnelEntier E1(Entier(2), Entier(1));
        RationnelEntier E2(Entier(a), Entier(1));
    
        RationnelEntier Vn(Entier(1), Entier(1));
    
        for(int i=1; i<=n; i++){
            // Vn / 2
            RationnelEntier Eq1 = (V0.diviserRationnelEntier(E1));
            // 2 * Vn
            RationnelEntier Eq2 = (E1.multiplierRationnelEntier(V0));
            // a / (2 * Vn)
            RationnelEntier Eq3 = (E2.diviserRationnelEntier(Eq2));
    
    
            // (Vn / 2) + (a / (2 * Vn))
            Vn = (Eq1.ajouterRationnelEntier(Eq3)).simplifieRationnelEntier();
    
            V0 = Vn;
        }
    
        
        printf("pour un n = %d et a = %d, la suite Vn vaut ", n, a);
        Vn.afficherRationnelEntier();
    }
}