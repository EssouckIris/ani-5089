#include <cstdio>
#include <iostream>
#include <string>

int main() {
    int n = 0;
    std::cin >> n;
    long long mono = 0, stereo = 0;
    for (int i = 0; i < n; ++i) {
        std::string poste;
        long long cout_us = 0;
        int depend = 0;
        std::cin >> poste >> cout_us >> depend;
        const long long bien = depend ? cout_us * 2 : cout_us;
        mono += cout_us;
        stereo += bien;
        std::printf("%s %lld\n", poste.c_str(), bien);
    }
    const long long fautif = mono * 2;
    std::printf("MONO %lld\n", mono);
    std::printf("STEREO %lld\n", stereo);
    std::printf("FAUTIF %lld\n", fautif);
    std::printf("GASPILLE %lld\n", fautif - stereo);
    return 0;
}