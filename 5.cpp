#include <iostream>
#include <string>
using namespace std;

struct Pessoa {
    string nome;
    int idade;
    
    void saudacao() {
        cout << "Ola, meu nome eh " << nome << " e eu tenho " << idade << " anos!" << endl;
    }
};

int main() {
    Pessoa p;
    cout << "Digite o nome: ";
    getline(cin, p.nome); // Permite ler nomes compostos
    cout << "Digite a idade: ";
    cin >> p.idade;
    
    p.saudacao();
    return 0;
}