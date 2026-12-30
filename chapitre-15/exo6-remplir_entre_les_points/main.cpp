#include <iostream>

int main() {
    long long images = 0;
    int n = 0;
    std::cin >> images >> n;

    long long numero = 0, saut = 0, depart = 0;

    for (int k = 0; k < n; ++k) {
        long long arrivee = 0;
        std::cin >> arrivee;

        if (k > 0) {
            for (long long i = 0; i < images; ++i) {
                std::cout << numero++ << ' ' << i * 1000 / images << ' '
                          << depart + (arrivee - depart) * i / images << '\n';
            }
            const long long ecart = arrivee > depart ? arrivee - depart : depart - arrivee;
            if (ecart > saut) saut = ecart;
        }
        depart = arrivee;
    }

    if (n > 0) {  // ligne finale, une seule fois
        std::cout << numero++ << " 1000 " << depart << '\n';
    }

    std::cout << "IMAGES " << numero << '\n';
    std::cout << "SAUT " << saut << '\n';
    return 0;
}