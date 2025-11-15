#include <iostream>
#include <conio.h>
using namespace std;


double calcularIMC(double peso, double altura) {
    return peso / (altura * altura);
}

int main() {
    double peso, altura, imc;

    cout << "Ingrese su peso en kg: ";
    cin >> peso;

    cout << "Ingrese su altura en metros: ";
    cin >> altura;

    imc = calcularIMC(peso, altura);

    cout << "Su IMC es: " << imc << endl;

    // Clasificacion segun la tabla
    if (imc < 18.5) {
        cout << "Situacion: Bajo peso";
    }
    else if (imc >= 18.5 && imc <= 24.9) {
        cout << "Situacion: Normopeso";
    }
    else if (imc >= 25 && imc <= 26.9) {
        cout << "Situacion: Sobrepeso grado I";
    }
    else if (imc >= 27 && imc <= 29.9) {
        cout << "Situacion: Sobrepeso grado II";
    }
    else if (imc >= 30 && imc <= 34.9) {
        cout << "Situacion: Obesidad tipo I";
    }
    else if (imc >= 35 && imc <= 39.9) {
        cout << "Situacion: Obesidad tipo II";
    }
    else if (imc >= 40 && imc <= 49.9) {
        cout << "Situacion: Obesidad tipo III (morbida)";
    }
    else if (imc >= 50) {
        cout << "Situacion: Obesidad tipo IV (extrema)";
    }

    getch();
    return 0;
}
