#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    long long peremption = 0;
    int h = 0;
    std::cin >> peremption >> h;

    std::vector<std::string> hotes(h);  // garde l'ordre de declaration
    for (auto& nom : hotes) std::cin >> nom;

    int b = 0;
    std::cin >> b;

    std::map<std::string, long long> dernier;
    for (int i = 0; i < b; ++i) {
        long long instant;
        std::string hote;
        std::cin >> instant >> hote;
        dernier[hote] = instant;  // un hote inconnu ne sera jamais affiche
    }

    long long maintenant = 0;
    std::cin >> maintenant;

    int visibles = 0, perdus = 0;
    for (const auto& nom : hotes) {
        auto it = dernier.find(nom);
        if (it == dernier.end()) {
            std::cout << nom << " JAMAIS VU\n";
            continue;
        }
        long long age = maintenant - it->second;
        std::cout << nom << ' ' << it->second << ' ' << age << ' ';
        if (age <= peremption) {
            ++visibles;
            std::cout << "VISIBLE\n";
        } else {
            ++perdus;
            std::cout << "PERDU\n";
        }
    }

    std::cout << "VISIBLES " << visibles << '\n';
    std::cout << "PERDUS " << perdus << '\n';
    return 0;
}