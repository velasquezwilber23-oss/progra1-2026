#include <iostream>

using namespace std;

int main() {

    int matriz[3][3];
    int sumaFila, sumaColumna;

    for(int i = 0; i < 3; i++) {

        for(int j = 0; j < 3; j++) {

            cout << "Ingrese valor [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << "Suma de filas:"<< endl;

    for(int i = 0; i < 3; i++) {

        sumaFila = 0;

        for(int j = 0; j < 3; j++) {

            sumaFila += matriz[i][j];
        }

        cout << "Fila " << i + 1 << ": " << sumaFila << endl;
    }

    cout << "Suma de columnas:"<< endl;

    for(int j = 0; j < 3; j++) {

        sumaColumna = 0;

        for(int i = 0; i < 3; i++) {

            sumaColumna += matriz[i][j];
        }

        cout << "Columna " << j + 1 << ": " << sumaColumna << endl;
    }
}