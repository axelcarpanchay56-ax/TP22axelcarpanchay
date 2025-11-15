#include <iostream>
#include <conio.h>
using namespace std;


int obtenerNumeroSecreto() {
    return 37; 
}

int main() {
    int secreto = obtenerNumeroSecreto();
    int intento;
    int intentosMax = 5;

    cout << "=== Juego de Adivinanza ===" << endl;
    cout << "Adivina el numero entre 1 y 100" << endl;
    cout << "Tenes " << intentosMax << " intentos." << endl << endl;

    for (int i = 1; i <= intentosMax; i++) {
        cout << "Intento " << i << ": ";
        cin >> intento;

        if (intento == secreto) {
            cout << "¡Correcto! Ganaste el juego." << endl;
            getch();
            return 0;
        }
        else if (intento < secreto) {
            cout << "El numero secreto es mayor." << endl;
        }
        else {
            cout << "El numero secreto es menor." << endl;
        }

        cout << endl;
    }

    cout << "Se te acabaron los intentos..." << endl;
    cout << "El numero secreto era: " << secreto << endl;
    cout << "Perdiste." << endl;

    getch();
    return 0;
}
