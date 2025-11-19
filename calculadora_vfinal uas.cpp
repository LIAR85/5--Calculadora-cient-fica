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

// potencia con parametro por omision
double potencia(double base, double exponente = 2) {
    return pow(base, exponente);
}

// sobrecarga de potencia con enteros
int potencia(int base, int exponente = 2) {
    return (int)pow(base, exponente);
}

// raiz cuadrada
double raiz(double numero) {
    if (numero < 0) {
        throw "Error: no se puede calcular raiz de numero negativo";
    }
    return sqrt(numero);
}

// funcion principal
int main() {
    int opcion;
    double num1, num2;
    int numFactorial;
    
    cout << "=== CALCULADORA CIENTIFICA ===" << endl;
    cout << "1. Suma" << endl;
    cout << "2. Resta" << endl;
    cout << "3. Multiplicacion" << endl;
    cout << "4. Division" << endl;
    cout << "5. Factorial" << endl;
    cout << "6. Potencia" << endl;
    cout << "7. Raiz cuadrada" << endl;
    cout << "8. Salir" << endl;
    cout << "Elige una opcion: ";
    cin >> opcion;
    
    try {
        switch (opcion) {
            case 1:
                cout << "Ingresa el primer numero: ";
                cin >> num1;
                cout << "Ingresa el segundo numero: ";
                cin >> num2;
                cout << "Resultado: " << suma(num1, num2) << endl;
                break;
                
            case 2:
                cout << "Ingresa el primer numero: ";
                cin >> num1;
                cout << "Ingresa el segundo numero: ";
                cin >> num2;
                cout << "Resultado: " << resta(num1, num2) << endl;
                break;
                
            case 3:
                cout << "Ingresa el primer numero: ";
                cin >> num1;
                cout << "Ingresa el segundo numero: ";
                cin >> num2;
                cout << "Resultado: " << multiplicacion(num1, num2) << endl;
                break;
                
            case 4:
                cout << "Ingresa el primer numero: ";
                cin >> num1;
                cout << "Ingresa el segundo numero: ";
                cin >> num2;
                cout << "Resultado: " << division(num1, num2) << endl;
                break;
                
            case 5:
                cout << "Ingresa un numero entero: ";
                cin >> numFactorial;
                cout << "Resultado: " << factorial(numFactorial) << endl;
                break;
                
            case 6:
                cout << "Ingresa la base: ";
                cin >> num1;
                cout << "Ingresa el exponente: ";
                cin >> num2;
                cout << "Resultado: " << potencia(num1, num2) << endl;
                break;
                
            case 7:
                cout << "Ingresa el numero: ";
                cin >> num1;
                cout << "Resultado: " << raiz(num1) << endl;
                break;
                
            case 8:
                cout << "Saliendo..." << endl;
                break;
                
            default:
                cout << "Opcion no valida" << endl;
        }
    }
    catch (const char* mensaje) {
        cout << mensaje << endl;
    }
    
    return 0;
}
