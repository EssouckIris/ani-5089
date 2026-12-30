#include <iostream>
#include <map>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;

    std::map<std::string, long long> dernier;  // vaut 0 pour un nouvel expediteur
    int appliques = 0, jetes = 0;

    for (int i = 1; i <= n; ++i) {
        std::string expediteur;
        long long numero;
        std::cin >> expediteur >> numero;

        std::cout << i << ' ' << expediteur << ' ' << numero << ' ';

        if (numero > dernier[expediteur]) {
            dernier[expediteur] = numero;
            ++appliques;
            std::cout << "APPLIQUE\n";
        } else {
            ++jetes;
            std::cout << "JETE\n";
        }
    }

    std::cout << "APPLIQUES " << appliques << '\n';
    std::cout << "JETES " << jetes << '\n';
    return 0;
}