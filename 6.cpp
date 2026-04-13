#include <iostream>
using namespace std;

void dobrarValor(int &numero) {
    numero *= 2;
}

int main() {
    int num = 5;
    cout << "Valor original: " << num << endl;
    dobrarValor(num);
    cout << "Valor dobrado: " << num << endl; // Exibirá 10
    return 0;
}