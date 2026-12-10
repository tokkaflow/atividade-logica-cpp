#include <iostream>

using namespace std;

int main() {
    double numeroDigitado;
    double soma = 0.0;
    double media = 0.0;
    const int QUANTIDADE_NUMEROS = 10;

    // Laco for para ler exatamente 10 numeros
    for (int i = 1; i <= QUANTIDADE_NUMEROS; i++) {
        cout << "Digite o " << i << "o numero: ";
        cin >> numeroDigitado;

        soma += numeroDigitado; // Acumula o valor digitado na soma total
    }

    // Calcula a media dividindo a soma pela quantidade de entradas
    media = soma / QUANTIDADE_NUMEROS;

    cout << "\n--- Resultados ---" << endl;
    cout << "Soma total: " << soma << endl;
    cout << "Media: " << media << endl;

    return 0;
}
