#include <cstdio>
#include <iostream>
#include <set>
#include <string>

int main() {
    int e = 0;
    std::cin >> e;
    std::set<std::string> offertes;
    for (int i = 0; i < e; ++i) {
        std::string ext;
        std::cin >> ext;
        offertes.insert(ext);
    }
    int f = 0;
    std::cin >> f;
    int renoncees = 0;
    for (int i = 0; i < f; ++i) {
        std::string nom, ext;
        std::cin >> nom >> ext;
        const bool dispo = offertes.count(ext) > 0;
        if (!dispo) ++renoncees;
        std::printf("%s %s\n", nom.c_str(), dispo ? "DISPONIBLE" : "RENONCEE");
    }
    std::printf("OFFERTES %d\n", e);
    std::printf("RENONCEES %d\n", renoncees);
    return 0;
}