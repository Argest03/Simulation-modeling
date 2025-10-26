#include <iostream>
#include <random>

using namespace std;

//линейный генератор
unsigned int myRand(unsigned int& seed) {
    seed = (1103515245 * seed + 12345) % 2147483648;
    return seed;
}

int main() {
    unsigned int seed = 12345;
    int n = 10000;
    double sumMy = 0, sumLib = 0;

    // библиотечный линейный генератор
    mt19937 gen(seed);
    uniform_real_distribution<double> raspred(0.0, 1.0);

    cout << "x_my\tx_lib\n";
    for (int i = 0; i < n; i++) {
        double x_my = myRand(seed) / 2147483648.0;
        double x_lib = raspred(gen);
        sumMy += x_my;
        sumLib += x_lib;
        if (i < 10) cout << x_my << "\t" << x_lib << "\n";
    }

    cout << "\nAverage value (by My generator): " << sumMy / n;
    cout << "\nAverage value (by Lib generator): " << sumLib / n << endl;

    return 0;
}

