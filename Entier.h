#ifndef _ENTIER_H_
#define _ENTIER_H_

class Entier{
    public:
        Entier(long long);
        
        void afficher() const;
        
        Entier ajouterEntierSigne(const Entier&) const;
        Entier soustraireEntierSigne(const Entier&) const;
        Entier multiplierEntierSigne(const Entier&) const;
        Entier diviserEntierSigne(const Entier&) const;
        
        static Entier factorielle(int n);
        
        bool plusGrand(const Entier&) const;
        bool signe; // true : positif, false : negatif
        
    private:
        Entier ajouterEntier(const Entier&) const;
        Entier soustraireEntier(const Entier&) const;
        Entier multiplierEntier(const Entier&) const;
        Entier diviserEntier(const Entier&) const;
    
        static const int taille = 256;
        int tab[taille];
        int tailleTab;
};

#endif // _ENTIER_H_