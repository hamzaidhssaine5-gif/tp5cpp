#include <iostream>
using namespace std;

class Boite {
private:
    double longueur;
    double largeur;
    double hauteur;
    static int nbBoites;

public:
    Boite(double l, double L, double h) : longueur(l), largeur(L), hauteur(h) {
        nbBoites++;
    }

    ~Boite() {
        nbBoites--;
    }

    static int getNombreBoites() {
        return nbBoites;
    }
};

int Boite::nbBoites = 0;

int main() {
    cout << "Nombre de boîtes avant création : " << Boite::getNombreBoites() << endl;

    Boite b1(2.0, 3.0, 4.0);
    cout << "Nombre de boîtes après création de b1 : " << Boite::getNombreBoites() << endl;

    {
        Boite b2(1.0, 1.5, 2.0);
        Boite b3(5.0, 6.0, 7.0);
        cout << "Nombre de boîtes après création de b2 et b3 : " << Boite::getNombreBoites() << endl;
    }

    cout << "Nombre de boîtes après destruction de b2 et b3 : " << Boite::getNombreBoites() << endl;

    return 0;
}
