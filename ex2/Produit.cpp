#include <iostream>
#include <string>
using namespace std;

class Produit {
private:
    string nom;
    float prixHT;
    static float tauxTVA;

public:
    Produit(string n, float p) : nom(n), prixHT(p) {}

    float getPrixTTC() const {
        return prixHT * (1 + tauxTVA);
    }

    static void modifierTVA(float nouveauTaux) {
        tauxTVA = nouveauTaux;
    }

    void afficher() const {
        cout << "Produit: " << nom << ", Prix HT: " << prixHT
             << ", Prix TTC: " << getPrixTTC() << endl;
    }
};

float Produit::tauxTVA = 0.20f;

int main() {
    Produit p1("Stylo", 2.0f);
    Produit p2("Cahier", 5.0f);

    cout << "Prix avec TVA à 20%:" << endl;
    p1.afficher();
    p2.afficher();

    Produit::modifierTVA(0.10f);

    cout << "\nPrix avec TVA modifiée à 10%:" << endl;
    p1.afficher();
    p2.afficher();

    return 0;
}
