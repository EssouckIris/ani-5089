#include <cstdio>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    int fuites = 0;
    long long branches = 0;
    for (int i = 0; i < n; ++i) {
        std::string fichier, zone;
        int b = 0;
        std::cin >> fichier >> zone >> b;
        branches += b;
        const char* verdict = "OK";
        if (b > 0) {
            if (zone == "FABRIQUE") {
                if (b > 1) verdict = "TROP";
            } else if (zone == "INIT") {
                if (b > 3) verdict = "TROP";
            } else {
                verdict = "A FUI";
                ++fuites;
            }
        }
        std::printf("%s %s\n", fichier.c_str(), verdict);
    }
    std::printf("FUITES %d\n", fuites);
    std::printf("BRANCHES %lld\n", branches);
    return 0;
}