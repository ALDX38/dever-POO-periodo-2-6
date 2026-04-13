#include <iostream>
using namespace std;

void incrementar(int &numero) {
    numero += 1;
}

int main() {
    int contador = 0;
    cout << "Valor inicial: " << contador << endl;
    incrementar(contador);
    cout << "Apos incremento: " << contador << endl; // Exibirá 1
    return 0;
}