#include <iostream>
using namespace std;

int main() {
    int pila[5];
    int tope = -1;

    while (true) {
        if (tope < 5 - 1) {
            cout << "Ingresa un numero (o -1 para salir): ";
            int numero;
            cin >> numero;

            if (numero == -1) {
                break;
            }

            tope++;
            pila[tope] = numero;

            cout << "Ultimo plato agregado (arriba): " << pila[tope] << endl;

            cout << "Pila actual: ";
            for (int i = 0; i <= tope; i++) {
                cout << pila[i] << " ";
            }
            cout << endl;
        } else {
            cout << "La pila esta llena (maximo 5 platos)." << endl;
            break;
        }
    }

    cout << "Programa finalizado." << endl;
    return 0;
}
