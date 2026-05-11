#include <iostream>

using namespace std;

int main() {

    int tablero[4][4] = {
        {0,0,1,0},
        {0,0,0,0},
        {0,0,0,0},
        {0,0,0,0}
    };

    int fila, columna;
    bool mina = false;

    for(int turno = 1; turno <= 5; turno++) {

        cout << "Turno " << turno << endl;

        cout << "Ingrese fila (0-3): ";
        cin >> fila;

        cout << "Ingrese columna (0-3): ";
        cin >> columna;

        if(tablero[fila][columna] == 1) {

            cout << "Mina encontrada" << endl;
            mina = true;
            break;

        } else {

            cout << "No hay mina" << endl;
        }
    }

    if(mina == false) {

        cout << "Ganaste el juego" << endl;
    }
}