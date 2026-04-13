#include <iostream>
#include <string>
using namespace std;

struct ContaBancaria {
    string titular;
    double saldo;
    
    void deposito(double valor) {
        saldo += valor;
    }
};

void realizarDeposito(ContaBancaria &conta, double valor) {
    conta.deposito(valor);
}

int main() {
    ContaBancaria minhaConta;
    
    cout << "Digite o nome do titular: ";
    getline(cin, minhaConta.titular);
    cout << "Digite o saldo inicial: ";
    cin >> minhaConta.saldo;
    
    double valorDeposito;
    cout << "Digite o valor para deposito: ";
    cin >> valorDeposito;
    
    realizarDeposito(minhaConta, valorDeposito);
    
    cout << "\n--- Dados Atualizados ---" << endl;
    cout << "Titular: " << minhaConta.titular << endl;
    cout << "Saldo Final: R$" << minhaConta.saldo << endl;
    
    return 0;
}