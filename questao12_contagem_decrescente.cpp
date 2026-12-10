#include <iostream>

using namespace std;

int main() {
    int numeroInicial;

    cout << "Digite um numero inteiro para iniciar a contagem decrescente: ";
    cin >> numeroInicial;

    // Caso-limite: verifica se o numero digitado e positivo ou zero
    if (numeroInicial >= 0) {
        // Laco while decrementa o valor ate chegar a 0
        while (numeroInicial >= 0) {
            cout << numeroInicial << endl;
            numeroInicial--; // Subtrai 1 a cada repeticao
        }
    } else {
        cout << "Por favor, digite um numero maior ou igual a 0." << endl;
    }

    return 0;
}
