#include <iostream>
#include <cmath>
using namespace std;

// funcion para suma
double suma(double a, double b) {
    return a + b;
}

// funcion para resta
double resta(double a, double b) {
    return a - b;
}

// multiplicacion
double multiplicacion(double a, double b) {
    return a * b;
}

// division con excepcion
double division(double a, double b) {
    if (b == 0) {
        throw "Error: no se puede dividir entre cero";
    }
    return a / b;
}

// factorial recursivo
int factorial(int n) {
    if (n < 0) {
        throw "Error: el factorial no existe para numeros negativos";
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}
