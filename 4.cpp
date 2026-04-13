#include <iostream>
using namespace std;

bool ehPar(int numero) {
    return numero % 2 == 0;
}

int main() {
    int num;
    cout << "Digite um numero: ";
    cin >> num;
    if (ehPar(num)) {
        cout << "O numero digitado eh par." << endl;
    } else {
        cout << "O numero digitado eh impar." << endl;
    }
    return 0;
}