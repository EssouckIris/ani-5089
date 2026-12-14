#include <iostream>

int main() {
    long long maxi = 0, duree = 0, pas = 0;
    int n = 0;
    std::cin >> maxi >> duree >> pas >> n;

    long long increment = duree > 0 ? maxi * pas / duree : maxi;
    if (increment < 1 && maxi != 0) {
        increment = 1;
    }

    long long intensite = 0;
    int plein = 0;
    int pleines = 0;

    for (int i = 1; i <= n; ++i) {
        int deplace = 0;
        std::cin >> deplace;

        if (deplace == 1) {
            intensite += increment;
            if (intensite > maxi) {
                intensite = maxi;
            }
        } else {
            intensite -= increment;
            if (intensite < 0) {
                intensite = 0;
            }
        }

        if (intensite == maxi) {
            if (plein == 0) {
                plein = i;
            }
            ++pleines;
        }

        std::cout << i << ' ' << intensite << '\n';
    }

    std::cout << "PLEIN " << plein << '\n';
    std::cout << "PLEINES " << pleines << '\n';
    return 0;
}