#include <iostream>

int main() {
    long long zone = 0, maximum = 0;
    int n = 0;
    std::cin >> zone >> maximum >> n;

    int morts = 0;
    long long ecart = 0;

    for (int i = 0; i < n; ++i) {
        long long manche = 0;
        std::cin >> manche;
        const long long absolue = manche < 0 ? -manche : manche;

        long long seuillee = 0;
        long long retiree = 0;

        if (absolue < zone) {
            ++morts;
        } else {
            seuillee = maximum * absolue / 1000;
            if (zone < 1000) {
                retiree = maximum * (absolue - zone) / (1000 - zone);
            } else {
                retiree = maximum;
            }
        }

        ecart += seuillee > retiree ? seuillee - retiree : retiree - seuillee;

        if (manche < 0) {
            seuillee = -seuillee;
            retiree = -retiree;
        }

        std::cout << seuillee << ' ' << retiree << '\n';
    }

    std::cout << "MORTS " << morts << '\n';
    std::cout << "ECART " << ecart << '\n';
    return 0;
}