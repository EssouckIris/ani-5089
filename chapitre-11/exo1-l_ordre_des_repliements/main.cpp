#include <cstdio>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    int casques = 0, replis = 0, refus = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        int env = 0, loader = 0, direct = 0, sim = 0;
        std::cin >> nom >> env >> loader >> direct >> sim;
        const char* chemin;
        if (env) {
            chemin = "ENV";
            ++casques;
        } else if (loader) {
            chemin = "LOADER";
            ++casques;
        } else if (direct) {
            chemin = "DIRECT";
            ++casques;
        } else if (sim) {
            chemin = "SIM";
            ++replis;
        } else {
            chemin = "AUCUN";
            ++refus;
        }
        std::printf("%s %s\n", nom.c_str(), chemin);
    }
    std::printf("CASQUES %d\n", casques);
    std::printf("REPLIS %d\n", replis);
    std::printf("REFUS %d\n", refus);
    return 0;
}