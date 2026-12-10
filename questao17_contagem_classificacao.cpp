#include <iostream>

using namespace std;

int main() {
    double numero;
    int positivos = 0;
    int negativos = 0;
    int zeros = 0;
    const int TOTAL_ENTRADAS = 10;

    // Solicita 10 numeros ao usuario
    for (int i = 1; i <= TOTAL_ENTRADAS; i++) {
        cout << "Digite o " << i << "o numero: ";
        cin >> numero;

        // Estrutura condicional para classificar o numero lido
        if (numero > 0) {
            positivos++;
        } else if (numero < 0) {
            negativos++;
        } else {
            zeros++; // Caso-limite: o numero e exatamente 0
        }
    }

    cout << "\n--- Resumo da Classificacao ---" << endl;
    cout << "Numeros positivos: " << positivos << endl;
    cout << "Numeros negativos: " << negativos << endl;
    cout << "Zeros: " << zeros << endl;

    return 0;
}
