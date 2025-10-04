#include <iostream>
#include <iomanip>
using namespace std;
//taller 2
//primer ejercicio

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    
    cout << "   Array inicial: ";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << "\n\n";
    
    int n = 5; 
    double mediana;
    if (n % 2 == 0) {

        mediana = (numeros[n/2 - 1] + numeros[n/2]) / 2.0;
    } else {
        
        mediana = numeros[n/2];
    }
    
    cout << "   La mediana es: " << mediana << "\n";
    cout<<"\n";
    
    //segundo ejercicio
    int numerosbi[5] = {10, 20, 30, 40, 50};

    cout << "Array: ";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
    cout << "\n\n";

    int clave;
    cout << "Ingrese el número a buscar: ";
    cin >> clave;

    int inicio = 0, fin = 4;
    int medio;
    int posicion = -1;  

    while (inicio <= fin) {
        medio = (inicio + fin) / 2;

        if (numerosbi[medio] == clave) {
            posicion = medio;   
            inicio = fin + 1;   
        }
        else if (numerosbi[medio] < clave) {
            inicio = medio + 1;
        }
        else {
            fin = medio - 1;
        }
    }

    if (posicion != -1) {
        cout << "Número encontrado en la posición " << posicion << endl;
    } else {
        cout << "Número no encontrado en el array." << endl;
    }
    cout<<"\n";
    
    
    //tercer ejercicio
    int matriz[3][3] = {
        {5, 3, 1},
        {2, 8, 10},
        {4, 6, 7}
    };

    cout << "   Matriz original 3x3:\n";
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        for (int j = 0; j < 3; j++) {
            cout << setw(3) << matriz[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";

    
    int transpuesta[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            transpuesta[j][i] = matriz[i][j];
        }
    }

    cout << "   Matriz transpuesta:\n";
    for (int i = 0; i < 3; i++) {
        cout << "   ";
        for (int j = 0; j < 3; j++) {
            cout << setw(3) << transpuesta[i][j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}