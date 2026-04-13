#include <iostream>
using namespace std;

void calcularMediaRef(double v1, double v2, double v3, double &resultado) {
    resultado = (v1 + v2 + v3) / 3.0;
}

int main() {
    double res = 0.0;
    calcularMediaRef(7.0, 8.0, 9.0, res);
    cout << "A media calculada e armazenada na variavel é: " << res << endl;
    return 0;
}