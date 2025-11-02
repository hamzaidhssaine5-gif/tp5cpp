# TP5 : Programmation Orientée Objet en C++

## Exercice 1, 2 & 3 — Compteur d’objets, Taux de TVA partagé, Gestion des sessions utilisateurs

---

### Objectif pédagogique  
Ces exercices permettent de maîtriser l’utilisation des **attributs statiques** et **méthodes statiques** en C++ pour gérer des données partagées entre objets, avec des cas pratiques variés.

---

## Exercice 1 : Compteur d’objets

### Description  
Cet exercice consiste à créer une classe **Boite** représentant une boîte avec des dimensions, et un compteur statique qui suit le nombre d’objets créés et détruits.

---

### Fonctionnalités  
- Attribut statique `nbBoites` pour compter les objets instanciés.  
- Incrémentation dans le constructeur.  
- Décrémentation dans le destructeur.  
- Méthode statique `getNombreBoites()` pour accéder au compteur.

---

### Résultat attendu  
Nombre de boîtes avant création : 0  
Nombre de boîtes après création de b1 : 1  
Nombre de boîtes après création de b2 et b3 : 3  
Nombre de boîtes après destruction de b2 et b3 : 1  

![Voir la capture d’écran](tp5ex1.png)

---

## Exercice 2 : Taux de TVA partagé

### Description  
Cette partie modélise une classe **Produit** avec un prix hors taxe, utilisant un taux de TVA statique commun à tous les produits.

---

### Fonctionnalités  
- Attribut statique `tauxTVA` initialisé à 20%.  
- Méthode `getPrixTTC()` qui calcule le prix TTC en utilisant le taux statique.  
- Méthode statique `modifierTVA(float)` pour changer le taux pour tous les produits.  
- Affichage du prix TTC avant et après modification du taux.

---

### Résultat attendu  
Prix avec TVA à 20% :  
Produit: Stylo, Prix HT: 2, Prix TTC: 2.4  
Produit: Cahier, Prix HT: 5, Prix TTC: 6  

Prix avec TVA modifiée à 10% :  
Produit: Stylo, Prix HT: 2, Prix TTC: 2.2  
Produit: Cahier, Prix HT: 5, Prix TTC: 5.5  

![Voir la capture d’écran](tp5ex2.png)

---

## Exercice 3 : Gestion des sessions utilisateurs

### Description  
Ce dernier exercice crée une classe **Utilisateur** avec nom et rôle, et un compteur statique privé pour suivre le nombre d’utilisateurs connectés.

---

### Fonctionnalités  
- Attribut statique privé `nbUtilisateursConnectes`.  
- Constructeur qui incrémente le compteur lors de la connexion.  
- Destructeur qui décrémente le compteur lors de la déconnexion.  
- Méthode statique `getNbUtilisateursConnectes()` pour accéder au nombre courant d’utilisateurs connectés.

---

### Résultat attendu  
Utilisateurs connectés au départ: 0  
Après connexion de Alice: 1  
Après connexion de Bob et Charlie: 3  
Après déconnexion de Bob et Charlie: 1  

![Voir la capture d’écran](tp5ex3.png)
