#include <iostream>
#include <conio.h>
using namespace std;


double area(char tipo, double x, double y) {

    if (tipo == 'C') {
        
        return 3.141592 * x * x;
    }

    if (tipo == 'T') {
        
        return (x * y) / 2;
    }

    if (tipo == 'R') {
        
        return x * y;
    }

    return 0; 
}

int main() {

    char figura;
    double dato1, dato2, resultado;

    cout << "Calcular area (C=circulo, T=triangulo, R=rectangulo): ";
    cin >> figura;

    if (figura == 'C') {
        cout << "Ingrese el radio: ";
        cin >> dato1;

        resultado = area('C', dato1, 0);
        cout << "El area es: " << resultado;
    }

    if (figura == 'T') {
        cout << "Ingrese la base: ";
        cin >> dato1;

        cout << "Ingrese la altura: ";
        cin >> dato2;

        resultado = area('T', dato1, dato2);
        cout << "El area es: " << resultado;
    }

    if (figura == 'R') {
        cout << "Ingrese la base: ";
        cin >> dato1;

        cout << "Ingrese la altura: ";
        cin >> dato2;

        resultado = area('R', dato1, dato2);
        cout << "El area es: " << resultado;
    }

    getch();
    return 0;
}
