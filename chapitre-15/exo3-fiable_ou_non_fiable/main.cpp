#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;

    int fautes = 0, correctes = 0;

    for (int i = 0; i < n; ++i) {
        std::string donnee, canal;
        std::cin >> donnee >> canal;

        bool etat = donnee == "POSE_TETE" || donnee == "POSE_MAINS";
        bool evenement = donnee == "OBJET_PRIS" || donnee == "MUR_POSE" || donnee == "ARRIVEE";

        std::cout << donnee << ' ';

        if (!etat && !evenement) {
            std::cout << "INCONNUE INCONNU\n";  // ne compte dans aucun bilan
            continue;
        }

        std::cout << (etat ? "ETAT " : "EVENEMENT ");

        if (etat && canal == "FIABLE") {
            ++fautes;
            std::cout << "TROP CHER\n";
        } else if (evenement && canal == "NON_FIABLE") {
            ++fautes;
            std::cout << "PERDU UN JOUR\n";
        } else {
            ++correctes;
            std::cout << "OK\n";
        }
    }

    std::cout << "FAUTES " << fautes << '\n';
    std::cout << "CORRECTES " << correctes << '\n';
    return 0;
}