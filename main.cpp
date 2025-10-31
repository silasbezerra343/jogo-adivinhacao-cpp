#include <iostream>
#include <cstdlib>  // para rand() e srand()
#include <ctime>    // para time()

using namespace std;

int main() {
    srand(time(0)); // inicializa o gerador de números aleatórios
    int numero_secreto = rand() % 10 + 1; // número entre 1 e 10
    int tentativas = 6;

    while (tentativas > 0) {
        tentativas--;
        cout << "Tentativas restantes: " << tentativas << endl;

        if (tentativas == 0) {
            cout << "Que pena! Você não tem mais tentativas." << endl;
            cout << "O número secreto era " << numero_secreto << endl;
        } else {
            int usuario;
            cout << "Digite um número de 1 a 10: ";
            cin >> usuario;

            if (usuario == numero_secreto) {
                cout << "Parabéns! Você acertou o número secreto: " << numero_secreto << endl;
                tentativas = 0;
            } else {
                cout << "Errou!" << endl;
                if (usuario < numero_secreto)
                    cout << "O número secreto é maior." << endl;
                else
                    cout << "O número secreto é menor." << endl;
            }
        }
    }

    return 0;
}
