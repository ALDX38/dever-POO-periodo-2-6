#include <iostream>
using namespace std;

double celsiusParaFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

int main() {
    double tempC;
    cout << "Digite a temperatura em Celsius: ";
    cin >> tempC;
    cout << "A temperatura em Fahrenheit eh: " << celsiusParaFahrenheit(tempC) << endl;
    return 0;
}