#include <iostream>

using namespace std;

int main() {

    int arreglo[20];
    int buscar;
    bool encontrado = false;

    for(int i = 0; i < 20; i++) {
        cout << "Ingrese un numero: ";
        cin >> arreglo[i];
    }

    cout << "Ingrese el numero a buscar: ";
    cin >> buscar;

    for(int i = 0; i < 20; i++) {

        if(arreglo[i] == buscar) {
            encontrado = true;
        }
    }

    if(encontrado) {
        cout << "Numero encontrado" << endl;
    } else {
        cout << "Numero no encontrado" << endl;
    }
}