#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "Entier.h"

static const int BASE = 10;

// Il aurait ete possible d utiliser une chaine de caracteres pour eviter les limitation de taille
// Le type long long a quand meme une capacite plus elevee que int

// Amelioration possible unsigned long long avec un 2eme arguments, bool signe
Entier::Entier(long long n){
    tailleTab = 0;
    
    if(n<0){
        signe = false;
        n = -n;
    }
    else{
        signe = true;
    }
    
    if(n == 0){
        tab[0] = 0;
        tailleTab = 1;
        return;
    }
    
    while(n>0){
        tab[tailleTab] = n % BASE;
        n /= BASE;
        tailleTab++;
    }
    
    return;
}

// Affiche les Entier avec leur signe
void Entier::afficher() const{
    if(!signe){ printf("-");}
    for(int i=(this->tailleTab)-1; i>=0; i--){
        printf("%d", this->tab[i]);
    }
}

Entier Entier::ajouterEntier(const Entier& e) const{
    int maxTaille = e.tailleTab;
    if(this->tailleTab > e.tailleTab){
        maxTaille = this->tailleTab;
    }
    
    int a, b, somme;
    int retenue = 0;
    
    Entier res(0);
    res.tailleTab = 0;
        
    for(int i=0; i<maxTaille; i++){
        a = this->tab[i];
        if(this->tailleTab <= i){ a = 0;}
            
        b = e.tab[i];
        if(e.tailleTab <= i){ b = 0;}
            
        somme = a + b + retenue;
            
        res.tab[i] = somme % BASE;
        retenue = somme / BASE;
        res.tailleTab++;
    }
        
    if(retenue >= 1){
        res.tab[maxTaille] = retenue;
        res.tailleTab++;
    }    

    return res;
}

Entier Entier::soustraireEntier(const Entier& e) const{
    int maxTaille = e.tailleTab;
    if(this->tailleTab > e.tailleTab){
        maxTaille = this->tailleTab;
    }
    
    int a, b, soustraction;
    int retenue = 0;
    Entier res(0);
    res.tailleTab = 0;
        
    for(int i=0; i<maxTaille; i++){
        a = this->tab[i];
        if(this->tailleTab <= i){ a = 0;}
            
        b = e.tab[i];
        if(e.tailleTab <= i){ b = 0;}
        
        soustraction = a - b - retenue;
            
        if(soustraction < 0){
            soustraction += BASE;
            retenue = 1;
        }
        else{
            retenue = 0;
        }
            
        res.tab[i] = soustraction;
        res.tailleTab++;
    }
        
    // Retire les 0 en trop
    while(res.tailleTab > 1 && res.tab[res.tailleTab-1] == 0){
        res.tailleTab--;
    }

    return res;
}

// Fonction multiplication avec la methode de la multiplication posee a la main
// Plus rapide qu une boucle d addition
Entier Entier::multiplierEntier(const Entier& e) const{
    int mult;
    int retenue = 0;
    
    Entier res(0);
    res.tailleTab = 1;
    res.tab[0] = 0;

    for(int i=0; i<this->tailleTab; i++){
        Entier inter(0);
        inter.tailleTab = 0;
        
        retenue = 0;
        
        for(int x=0; x<i; x++){
            inter.tab[x] = 0;
            inter.tailleTab++;
        }
        
        for(int j=0; j<e.tailleTab; j++){
        
            mult = this->tab[i] * e.tab[j] + retenue;
            
            inter.tab[inter.tailleTab] = mult % BASE;
            retenue = mult / BASE;
            inter.tailleTab++;
        }
        
        if(retenue >= 1){
            inter.tab[inter.tailleTab] = retenue;
            inter.tailleTab++;
        }
        
        res = res.ajouterEntier(inter);
    }
    

    return res;
}

// Plus grand ou egale
bool Entier::plusGrand(const Entier& e) const{

    if(this->tailleTab < e.tailleTab){
        return false;
    }  
    else if(this->tailleTab > e.tailleTab){
        return true;// Plus grand
    }
    else{
        for(int i=(this->tailleTab-1); i>=0; i--){
          if(this->tab[i] < e.tab[i]){
            return false;
          }
          else if(this->tab[i] > e.tab[i]){
            return true;// Plus grand
          }
        }
        
        return true;// Egale
    }
}

// Fonction de division simple avec une boucle de soustraction
Entier Entier::diviserEntier(const Entier& e) const{
    Entier res(0);
    res.tailleTab = 0;

    if( !(this->plusGrand(e)) ){// Cas si p<q
    
        if( !(e.plusGrand(*this)) ){// Cas si p=q
            res.tab[0] = 1;
            res.tailleTab++;
            return res;
        }
        
        res.tab[0] = 0;
        res.tailleTab++;
        return res;
    }
    
    Entier inter = this->soustraireEntier(e);
    res = res.ajouterEntier(Entier(1));

    while(inter.plusGrand(e)){
        inter = inter.soustraireEntier(e);
        res = res.ajouterEntier(Entier(1));
    }

    return res;
    
}


// Gestion des signes
Entier Entier::ajouterEntierSigne(const Entier& e) const{
    Entier res(0);
        
    // (+) + (+) = + ou (-) + (-) = +
    if(this->signe == e.signe){
        res = this->ajouterEntier(e);
        res.signe = this->signe;
    }
    else{// (+) + (-) = -
        if(this->plusGrand(e)){
            res = this->soustraireEntier(e);
            res.signe = this->signe;
        }
        else{
            res = e.soustraireEntier(*this);
            res.signe = e.signe;
        }
    }
    
    return res;
}

Entier Entier::soustraireEntierSigne(const Entier& e) const{
    Entier res(0);
        
    // (+) - (+) = - ou (-) - (-) = -
    if(this->signe == e.signe){
        if(this->plusGrand(e)){
            res = this->soustraireEntier(e);
            res.signe = this->signe;
        }
        else{
            res = e.soustraireEntier(*this);
            res.signe = !this->signe;
        }
    }
    else{// (+) - (-) = +
        res = this->ajouterEntier(e);
        res.signe = this->signe;
    }
    
    return res;
}

Entier Entier::multiplierEntierSigne(const Entier& e) const{
    Entier res(0);
        
    // (+) * (+) = + ou (-) * (-) = +
    if(this->signe == e.signe){
        res = this->multiplierEntier(e);
        res.signe = true;
    }
    else{// (+) * (-) = -
        res = this->multiplierEntier(e);
        res.signe = false;
    }
    
    return res;
}

Entier Entier::diviserEntierSigne(const Entier& e) const{
    Entier res(0);
        
    // (+) / (+) = + ou (-) / (-) = +
    if(this->signe == e.signe){
        res = this->diviserEntier(e);
        res.signe = true;
    }
    else{// (+) / (-) = -
        res = this->diviserEntier(e);
        res.signe = false;
    }
    
    return res;
}


// Fonction test
Entier Entier::factorielle(int n) {
    Entier res(1); 

    if (n < 0) {
        printf("Erreur : La factorielle d'un nombre negatif n'est pas definie.\n");
        return Entier(0); 
    }

    for (int i=2; i <= n; i++) {
        res = res.multiplierEntierSigne(Entier(i));
    }

    return res;
}