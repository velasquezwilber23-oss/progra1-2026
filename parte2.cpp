#include <iostream>

using namespace std;

int main() {

    int numeros[10];
    int pares=0, impares=0;

    for(int i = 0; i < 10; i++) {
        cout << "Ingrese un numero: ";
        cin >> numeros[i];

        if(numeros[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    cout << "Cantidad de pares: " << pares << endl;
    cout << "Cantidad de impares: " << impares << endl;
}