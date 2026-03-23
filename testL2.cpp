#include <stdio.h>
#include <stdlib.h>
#include "Rationnel.h"


int main(){
    printf("\n========================================\n");
    printf("            TESTS - LIVRABLE 2\n");
    printf("========================================\n\n");
    
    
    printf("\n===== Suites en Double =====\n\n");
    
    UnDouble(42);
    VnDouble(42, 2);

    printf("\n===== Suites en Rationnel =====\n\n");

    Rationnel r(1, 1);

    printf("---- Suite Un  ----\n");
    for(int i = 0; i <= 15; i++){
        r.UnRationnel(i);
    }

    printf("\n---- Suite Vn  ----\n");
    for(int i = 0; i <= 4; i++){
        r.VnRationnel(i, 2);
    }

    printf("\n========================================\n");
    printf("          FIN TESTS - LIVRABLE 2\n");
    printf("========================================\n");


    return 0;
}
