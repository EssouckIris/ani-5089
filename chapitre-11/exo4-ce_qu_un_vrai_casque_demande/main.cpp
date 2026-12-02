#include <cstdio>
#include <iostream>
#include <string>

int main() {
    long long echelle = 0, budget = 0;
    int n = 0;
    std::cin >> echelle >> budget >> n;
    int tiennent = 0;
    long long economises = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long largeur = 0, hauteur = 0;
        std::cin >> nom >> largeur >> hauteur;
        const long long lr = largeur * echelle / 1000;
        const long long hr = hauteur * echelle / 1000;
        const long long total = lr * hr * 2;
        const long long plein = largeur * hauteur * 2;
        const bool tient = total <= budget;
        if (tient) ++tiennent;
        economises += plein - total;
        std::printf("%s %lld %lld %lld %s\n", nom.c_str(), lr, hr, total,
                    tient ? "TIENT" : "DEPASSE");
    }
    std::printf("TIENNENT %d\n", tiennent);
    std::printf("ECONOMISES %lld\n", economises);
    return 0;
}