#ifndef _RATIONNELENTIER_H_
#define _RATIONNELENTIER_H_

#include "Entier.h"

//Livrable_1
class RationnelEntier{
    public:
        RationnelEntier(Entier, Entier);

        void setNum(Entier);
        void setDen(Entier);
        Entier getNum() const;
        Entier getDen() const;

        void afficherRationnelEntier() const;

        Entier valeurApproxRationnelEntier() const;
        
        Entier pgcd() const;
        RationnelEntier simplifieRationnelEntier() const;

        RationnelEntier ajouterRationnelEntier(const RationnelEntier&) const;
        RationnelEntier soustraireRationnelEntier(const RationnelEntier&) const;
        RationnelEntier multiplierRationnelEntier(const RationnelEntier&) const;
        RationnelEntier diviserRationnelEntier(const RationnelEntier&) const;

        void UnRationnelEntier(int);
        void VnRationnelEntier(int, int);

    private:
        Entier numerateur, denominateur;
};

#endif // _RATIONNELENTIER_H_