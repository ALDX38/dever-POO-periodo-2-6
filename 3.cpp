#include <iostream>
using namespace std;

double calcularMedia(double nota1, double nota2) {
    return (nota1 + nota2) / 2.0;
}

int main() {
    double n1, n2;
    cout << "Digite as duas notas: ";
    cin >> n1 >> n2;
    cout << "A media final eh: " << calcularMedia(n1, n2) << endl;
    return 0;
}