#include <stdio.h>
#include <stdlib.h>
#include "RationnelEntier.h"
#include "Entier.h"

// On considere le denominateur(q) different de zero
RationnelEntier::RationnelEntier(Entier p, Entier q): numerateur(p), denominateur(q){}

void RationnelEntier::setNum(Entier num){ this->numerateur = num;}
void RationnelEntier::setDen(Entier den){ this->denominateur = den;}
Entier RationnelEntier::getNum() const{ return numerateur;}
Entier RationnelEntier::getDen() const{ return denominateur;}

void RationnelEntier::afficherRationnelEntier() const{
    this->getNum().afficher(); printf("/");
    this->getDen().afficher();
}


Entier RationnelEntier::pgcd() const{
    Entier a = this->getNum();
    Entier b = this->getDen();
    
    a.signe = true;
    b.signe = true;
    
    while( !(a.plusGrand(b) && b.plusGrand(a)) ){
        if(a.plusGrand(b)){
            a = a.soustraireEntierSigne(b);
        }
        else{
            b = b.soustraireEntierSigne(a);
        }
    }
    
    return a;
}

RationnelEntier RationnelEntier::simplifieRationnelEntier() const{
    Entier num = this->getNum();
    Entier den = this->getDen();
    
    Entier PGCD = this->pgcd();
    
    Entier numSimp = num.diviserEntierSigne(PGCD);
    Entier denSimp = den.diviserEntierSigne(PGCD);
    
    // Gestion des signes
    if(numSimp.signe == denSimp.signe){
        numSimp.signe = true;
        denSimp.signe = true;
    }
    else{
        numSimp.signe = false;
        denSimp.signe = true;
    }
    
    RationnelEntier Res(numSimp, denSimp);
    return Res;
}


// On considere le denominateur de r different de zero pour toute fonction qui suivent
RationnelEntier RationnelEntier::ajouterRationnelEntier(const RationnelEntier& r) const{
    Entier num = this->getNum();
    Entier den = this->getDen();

    Entier Rnum = r.getNum();
    Entier Rden = r.getDen();
    
    // num * Rden
    Entier Eq1 = num.multiplierEntierSigne(Rden);
    // Rnum * den
    Entier Eq2 = Rnum.multiplierEntierSigne(den);
    // (num * Rden) + (Rnum * den)
    Entier Eq3 = Eq1.ajouterEntierSigne(Eq2);
    
    // den * Rden
    Entier Eq4 = den.multiplierEntierSigne(Rden);
    
    RationnelEntier Res(Eq3, Eq4);
    return Res;
}

RationnelEntier RationnelEntier::soustraireRationnelEntier(const RationnelEntier& r) const{
    Entier num = this->getNum();
    Entier den = this->getDen();

    Entier Rnum = r.getNum();
    Entier Rden = r.getDen();

    // num * Rden
    Entier Eq1 = num.multiplierEntierSigne(Rden);
    // Rnum * den
    Entier Eq2 = Rnum.multiplierEntierSigne(den);
    // (num * Rden) - (Rnum * den)
    Entier Eq3 = Eq1.soustraireEntierSigne(Eq2);
    
    // den * Rden
    Entier Eq4 = den.multiplierEntierSigne(Rden);
    
    RationnelEntier Res(Eq3, Eq4);
    return Res;
}

RationnelEntier RationnelEntier::multiplierRationnelEntier(const RationnelEntier& r) const{
    Entier num = this->getNum();
    Entier den = this->getDen();

    Entier Rnum = r.getNum();
    Entier Rden = r.getDen();
    
    // num * Rnum
    Entier Eq1 = num.multiplierEntierSigne(Rnum);
    
    // den * Rden
    Entier Eq2 = den.multiplierEntierSigne(Rden);
    
    RationnelEntier Res(Eq1, Eq2);
    return Res;
}

RationnelEntier RationnelEntier::diviserRationnelEntier(const RationnelEntier& r) const{
    Entier num = this->getNum();
    Entier den = this->getDen();

    Entier Rnum = r.getNum();
    Entier Rden = r.getDen();
    
    // num * Rden
    Entier Eq1 = num.multiplierEntierSigne(Rden);
    
    // den * Rnum
    Entier Eq2 = den.multiplierEntierSigne(Rnum);
    
    RationnelEntier Res(Eq1, Eq2);
    return Res;
}