#include <cstdio>
#include <iostream>
#include <string>

int main() {
    long long tolerance = 0;
    int n = 0;
    std::cin >> tolerance >> n;
    int divergents = 0;
    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long sim = 0, casque = 0;
        std::cin >> nom >> sim >> casque;
        long long ecart = sim - casque;
        if (ecart < 0) ecart = -ecart;
        const char* verdict;
        if (ecart == 0) {
            verdict = "IDENTIQUE";
        } else if (ecart <= tolerance) {
            verdict = "TOLERE";
        } else {
            verdict = "DIVERGE";
            ++divergents;
        }
        std::printf("%s %lld %s\n", nom.c_str(), ecart, verdict);
    }
    std::printf("DIVERGENTS %d\n", divergents);
    std::printf("PROUVE %d\n", (n > 0 && divergents == 0) ? 1 : 0);
    return 0;
}