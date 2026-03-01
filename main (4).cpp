/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14159;

int main() {
    // Ejercicio 1: Área y Perímetro de un Rectángulo
    double base, altura;
    cout << "\n--- Ejercicio 1: Rectangulo ---\n";
    cout << "Ingrese la base del rectangulo: ";
    cin >> base;
    cout << "Ingrese la altura del rectangulo: ";
    cin >> altura;

    double areaRect = base * altura;
    double perimetro = 2 * (base + altura);

    cout << "Area: " << areaRect << endl;
    cout << "Perimetro: " << perimetro << endl;

    // Ejercicio 2: Volumen de un Cilindro
    double radio, alturaCil;
    cout << "\n--- Ejercicio 2: Cilindro (Volumen) ---\n";
    cout << "Ingrese el radio del cilindro: ";
    cin >> radio;
    cout << "Ingrese la altura del cilindro: ";
    cin >> alturaCil;

    double volumen = PI * radio * radio * alturaCil;
    cout << "Volumen del cilindro: " << volumen << endl;

    // Ejercicio 3: Distancia Directa (Pitágoras)
    double norte, este;
    cout << "\n--- Ejercicio 3: Distancia Directa ---\n";
    cout << "Ingrese la distancia recorrida hacia el norte: ";
    cin >> norte;
    cout << "Ingrese la distancia recorrida hacia el este: ";
    cin >> este;

    double distancia = sqrt(pow(norte, 2) + pow(este, 2));
    cout << "Distancia en linea recta: " << distancia << endl;

    // Ejercicio 4: Área de un Triángulo
    double baseTri, alturaTri;
    cout << "\n--- Ejercicio 4: Triangulo ---\n";
    cout << "Ingrese la base del triangulo: ";
    cin >> baseTri;
    cout << "Ingrese la altura del triangulo: ";
    cin >> alturaTri;

    double areaTri = (baseTri * alturaTri) / 2.0;
    cout << "Area del triangulo: " << areaTri << endl;

    // Ejercicio 5: Área Superficial de un Cilindro
    double radioCil, alturaCil2;
    cout << "\n--- Ejercicio 5: Cilindro (Area Superficial) ---\n";
    cout << "Ingrese el radio del cilindro: ";
    cin >> radioCil;
    cout << "Ingrese la altura del cilindro: ";
    cin >> alturaCil2;

    double areaTotal = 2 * PI * radioCil * alturaCil2 + 2 * PI * radioCil * radioCil;
    cout << "Area superficial total del cilindro: " << areaTotal << endl;

    return 0;
}
