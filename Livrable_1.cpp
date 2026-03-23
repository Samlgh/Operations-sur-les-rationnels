#include <stdio.h>
#include <stdlib.h>
#include "Rationnel.h"

// On considere le denominateur(q) different de zero
Rationnel::Rationnel(int p, int q){
    if(q == 0){
        printf("Erreur : denominateur nul! Remplacement par 1\n");
        numerateur = p;
        denominateur = 1; // Par securite
    }
    else{       // Negation sur le numerateur (on prefere)
      if(q<0){
          numerateur = -p;
          denominateur = -q;
      }
      else{
          numerateur = p;
          denominateur = q;
      }
    }
}

void Rationnel::setNum(int num){ this->numerateur = num;}
void Rationnel::setDen(int den){ this->denominateur = den;}
int Rationnel::getNum() const{ return numerateur;}
int Rationnel::getDen() const{ return denominateur;}

void Rationnel::afficher() const{
    printf("Rationnel : %d/%d\n", this->getNum(), this->getDen());
}


double Rationnel::valeurApprox() const{
    double result = (double)this->getNum() / (double)this->getDen();
    printf("%d/%d = %lf\n", this->getNum(), this->getDen(), result);
    return result;
}

Rationnel Rationnel::simplifie() const{
    int pgcd = 1;
    int num = this->getNum();
    int den = this->getDen();
    
    for(int i=1; i<=abs(num) && i<=abs(den); i++){
        if(num%i==0 && den%i==0){
            pgcd = i;
        }
    }
    
    Rationnel Res(num / pgcd, den / pgcd);
    return Res;
}


Rationnel Rationnel::ajouterInt(int n) const {
    int num = this->getNum();
    int den = this->getDen();

    int Nnum = n*den;

    Rationnel Res(num + Nnum, den);
    return Res;
}

Rationnel Rationnel::soustraireInt(int n) const{
    int num = this->getNum();
    int den = this->getDen();

    int Nnum = n*den;

    Rationnel Res(num - Nnum, den);
    return Res;
}

Rationnel Rationnel::multiplierInt(int n) const{
    int num = this->getNum();
    int den = this->getDen();
    
    Rationnel Res(num * n, den);
    return Res;
}

// On considere n different de zero
Rationnel Rationnel::diviserInt(int n) const{
    int num = this->getNum();
    int den = this->getDen();
    
    Rationnel Res(num, den * n);
    return Res;

}


// On considere le denominateur de r different de zero 
// pour toute les fonctions qui suivent
Rationnel Rationnel::ajouterRationnel(const Rationnel& r) const{
    int num = this->getNum();
    int den = this->getDen();

    int Rnum = r.getNum();
    int Rden = r.getDen();
    
    Rationnel Res(num*Rden + Rnum*den, den * Rden);
    return Res;
}

Rationnel Rationnel::soustraireRationnel(const Rationnel& r) const{
    int num = this->getNum();
    int den = this->getDen();

    int Rnum = r.getNum();
    int Rden = r.getDen();
    
    Rationnel Res(num*Rden - Rnum*den, den * Rden);
    return Res;
}

Rationnel Rationnel::multiplierRationnel(const Rationnel& r) const{
    int num = this->getNum();
    int den = this->getDen();

    int Rnum = r.getNum();
    int Rden = r.getDen();

    Rationnel Res(num * Rnum, den * Rden);
    return Res;
}

Rationnel Rationnel::diviserRationnel(const Rationnel& r) const{
    int num = this->getNum();
    int den = this->getDen();

    int Rnum = r.getNum();
    int Rden = r.getDen();

    Rationnel Res(num * Rden, den * Rnum);
    return Res;
}


bool Rationnel::egale(const Rationnel& r) const{
    Rationnel R = Rationnel(this->getNum(), this->getDen()).simplifie();
    Rationnel rBis = r.simplifie();
    
    if(R.getNum() == rBis.getNum() && R.getDen() == rBis.getDen()){
        printf("Egale : %d/%d = %d/%d\n", this->getNum(), this->getDen(), r.getNum(), r.getDen());
        return true;
    }

    printf("Non egale : %d/%d != %d/%d\n", this->getNum(), this->getDen(), r.getNum(), r.getDen());
    return false;
}

bool Rationnel::operator == (const Rationnel& r) const {
    return (numerateur == r.getNum() && denominateur == r.getDen());
}