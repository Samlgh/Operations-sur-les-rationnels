#ifndef _RATIONNEL_H_
#define _RATIONNEL_H_

//Livrable_1
class Rationnel{
    public:
        Rationnel(int, int);

        void setNum(int);
        void setDen(int);
        int getNum() const;
        int getDen() const;

        void afficher() const;

        double valeurApprox() const;
        Rationnel simplifie() const;

        Rationnel ajouterInt(int) const;
        Rationnel soustraireInt(int) const;
        Rationnel multiplierInt(int) const;
        Rationnel diviserInt(int) const;

        Rationnel ajouterRationnel(const Rationnel&) const;
        Rationnel soustraireRationnel(const Rationnel&) const;
        Rationnel multiplierRationnel(const Rationnel&) const;
        Rationnel diviserRationnel(const Rationnel&) const;

        bool egale(const Rationnel&) const;
        bool operator == (const Rationnel&) const; 


        //Livrable_2
        void UnRationnel(int);
        void VnRationnel(int, int);

    private:
        int numerateur, denominateur;
};

//Livrable_2
void UnDouble(int);
void VnDouble(int, double);

#endif // _RATIONNEL_H_