#include <iostream>
#include <set>
#include <string>

int main() {
    std::string moi;
    int n = 0;
    std::cin >> moi >> n;

    std::set<std::string> participants;
    int mesPaquets = 0;

    for (int i = 0; i < n; ++i) {
        std::string expediteur;
        std::cin >> expediteur;

        std::cout << expediteur << ' ';

        if (expediteur == moi) {  // filtre teste en premier
            ++mesPaquets;
            std::cout << "MOI\n";
        } else if (participants.insert(expediteur).second) {
            std::cout << "DESSINE\n";
        } else {
            std::cout << "DEJA VU\n";
        }
    }

    std::cout << "PARTICIPANTS " << participants.size() << '\n';
    std::cout << "CUBES " << 3 * participants.size() << '\n';
    std::cout << "MES PAQUETS " << mesPaquets << '\n';
    return 0;
}