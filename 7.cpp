#include <iostream>
using namespace std;

void trocarValores(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Antes: x=" << x << " y=" << y << endl;
    trocarValores(x, y);
    cout << "Depois: x=" << x << " y=" << y << endl; // x=20, y=10
    return 0;
}