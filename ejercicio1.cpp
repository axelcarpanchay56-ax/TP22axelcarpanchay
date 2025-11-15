#include <iostream>

int main() { int inicio = 0; int fin = 0; int num_multiplicaciones = 0;

// Pedir rango
std::cout << "Ingrese el numero inicial del rango: ";
if (!(std::cin >> inicio)) {
    std::cout << "Entrada invalida.\n";
    return 1;
}

std::cout << "Ingrese el numero final del rango: ";
if (!(std::cin >> fin)) {
    std::cout << "Entrada invalida.\n";
    return 1;
}

// Validar rango
if (inicio > fin) {
    std::cout << "Error: el numero inicial debe ser menor o igual al numero final.\n";
    return 1;
}

// Pedir cuántas multiplicaciones por tabla
std::cout << "Ingrese la cantidad de multiplicaciones por cada tabla: ";
if (!(std::cin >> num_multiplicaciones)) {
    std::cout << "Entrada invalida.\n";
    return 1;
}

if (num_multiplicaciones <= 0) {
    std::cout << "La cantidad de multiplicaciones debe ser mayor que cero.\n";
    return 1;
}

// Generar tablas
for (int n = inicio; n <= fin; ++n) {
    std::cout << "\nTabla del " << n << ":\n";
    for (int m = 1; m <= num_multiplicaciones; ++m) {
        int resultado = n * m;
        std::cout << m << " x " << n << " = " << resultado << "\n";
    }
}

return 0;
}

