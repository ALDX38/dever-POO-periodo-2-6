#include <iostream>
using namespace std;

int calcularQuadrado(int numero) {
    return numero * numero;
}

int main() {
    int num;
    cout << "Digite um numero inteiro: ";
    cin >> num;
    cout << "O quadrado de " << num << " eh " << calcularQuadrado(num) << endl;
    return 0;
}