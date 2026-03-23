> **Astuce d'affichage :** Appuyer sur `Ctrl` + `Shift` + `V` pour voir le rendu graphique final. (sur VS Code)

> Fichier README.md complémentaire avec le Compte rendu fourni



# TP : Rationnels et Précision Numérique



Ce projet implémente une bibliothèque de calcul sur les nombres rationnels en C++ et analyse les types standards (double, int) à travers l'étude de suites numériques.



## Compilation



Un `Makefile` est fourni pour automatiser la compilation des différents livrables.



* **Compiler le tout :**

```bash
make 
```



* **Nettoyer les fichiers compilés :**

```bash
make clean
```



## Exécution des Tests



Chaque livrable possède son propre exécutable pour valider les étapes du développement.



* **Livrable 1 : Pour commencer - Structures de base**

Test unitaire de la classe Rationnel : validation des constructeurs, de la simplification automatique par le PGCD, de l'affichage et des opérations de base (+, -, \*, /).

```bash
./testL1
```



* **Livrable 2 : Précision des calculs numériques (Suites Un et Vn)**

Étude comparative entre les types double et la classe Rationnel. Ce test montre les limites des flottants et des entiers.

```bash
./testL2
```



* **Livrable 3 : Améliorons nos rationnels**

Validation de la classe Entier permettant de gérer des nombres de taille arbitraire. Test des opérations d'addition, soustraction, multiplication et division sur de très grands nombres.

```bash
./testL3
```

* **Livrable_1.5 :** 
    Test unitaire de la classe RationnelEntier : validation des constructeurs, de la simplification automatique par le PGCD, de l'affichage et des opérations de base (+, -, \*, /) utilisant la classe Entier.
* **Livrable_2.5 :** 
    Étude comparative entre les deux suites Un et Vn. Démontrant que l'utilisation de RationnelEntier permet d'obtenir une convergence exacte là où les types double et int échouent par overflow.

* **Test Global de 1.5 et 2.5:** RationnelEntier (RE)

```bash
./testRE
```
	




## Auteurs

**Binôme :**   Samir Laghrouche /
            Jules Carbonneaux 

**Groupe 01**
