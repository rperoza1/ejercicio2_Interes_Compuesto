#include <iostream>

using namespace std;

int main() {
    double montoInicial;
    double porcentajeInteres;
    int anos;
    double montoAcumulado;

    // Pedir datos por pantalla
    cout << "Ingrese el monto inicial de ahorro: ";
    cin >> montoInicial;

    cout << "Ingrese el porcentaje de interes anual (ejemplo: 5 para 5%): ";
    cin >> porcentajeInteres;

    cout << "Ingrese la cantidad de anos de inversion: ";
    cin >> anos;

    // Empezamos con el monto inicial
    montoAcumulado = montoInicial;

    // Bucle que corre año por año aplicando el interes compuesto
    for (int i = 1; i <= anos; i++) {
        // Calculamos el interes de este ano y lo sumamos al acumulado
        double interesDeEsteAno = montoAcumulado * (porcentajeInteres / 100.0);
        montoAcumulado = montoAcumulado + interesDeEsteAno;
    }

    // Mostrar el resultado final corregido
    cout << "\nEl monto final acumulado despues de " << anos << " anos es: " << montoAcumulado << endl;

    return 0;
}