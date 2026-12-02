#include <cstdio>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    int casques = 0, hybrides = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        int casque = 0, carte = 0, logiciel = 0, nettoie = 0;
        std::cin >> nom >> casque >> carte >> logiciel >> nettoie;
        const char* niveau;
        int descentes;
        if (casque) {
            niveau = "CASQUE";
            descentes = 0;
            ++casques;
        } else if (carte) {
            niveau = "CARTE";
            descentes = 1;
        } else if (logiciel) {
            niveau = "LOGICIEL";
            descentes = 2;
        } else {
            niveau = "AUCUN";
            descentes = 3;
        }
        const bool hybride = descentes > 0 && !nettoie;
        if (hybride) ++hybrides;
        std::printf("%s %s %d %s\n", nom.c_str(), niveau, descentes,
                    hybride ? "HYBRIDE" : "PROPRE");
    }
    std::printf("CASQUES %d\n", casques);
    std::printf("HYBRIDES %d\n", hybrides);
    return 0;
}