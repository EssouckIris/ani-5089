#include <iostream>
#include <string>

int main() {
    long long octetsPose = 0, poses = 0, entete = 0;
    int n = 0;
    std::cin >> octetsPose >> poses >> entete >> n;

    const long long poids = octetsPose * poses + entete;  // calcule une seule fois
    long long maximum = 0, minimum = 0;

    for (int i = 0; i < n; ++i) {
        std::string nom;
        long long personnes = 0, cadence = 0;
        std::cin >> nom >> personnes >> cadence;

        const long long debit = poids * personnes * cadence;
        std::cout << nom << ' ' << poids << ' ' << debit << ' '
                  << debit * 100 / 1024 << '\n';

        if (i == 0 || debit > maximum) maximum = debit;
        if (i == 0 || debit < minimum) minimum = debit;
    }

    const long long rapport = minimum != 0 ? maximum * 100 / minimum : 0;

    std::cout << "MAXIMUM " << maximum << '\n';
    std::cout << "RAPPORT " << rapport << '\n';
    return 0;
}