#include <iostream>
#include <string>

static long long racineEntiere(long long v) {
    long long bas = 0;
    long long haut = 2000000000LL;
    while (bas < haut) {
        const long long milieu = (bas + haut + 1) / 2;
        if (milieu * milieu <= v) {
            bas = milieu;
        } else {
            haut = milieu - 1;
        }
    }
    return bas;
}

int main() {
    int n = 0;
    std::cin >> n;

    int verticaux = 0;
    int utilisables = 0;

    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long x = 0, y = 0, z = 0;
        std::cin >> nom >> x >> y >> z;

        const long long longueur = racineEntiere(x * x + z * z);

        if (longueur <= 100) {
            std::cout << nom << " REGARD VERTICAL\n";
            ++verticaux;
            continue;
        }

        const long long ax = x * 1000 / longueur;
        const long long az = z * 1000 / longueur;

        std::cout << nom << ' ' << ax << ' ' << az << ' ' << -az << ' ' << ax << '\n';
        ++utilisables;
    }

    std::cout << "VERTICAUX " << verticaux << '\n';
    std::cout << "UTILISABLES " << utilisables << '\n';
    return 0;
}