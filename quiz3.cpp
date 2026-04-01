

#include <iostream>
#include <array>
using namespace std;
int main() {

   // Declarar un arreglo de enteros llamado "inventario" con 7 elementos e inicializarlo con los siguientes valores: 3, 0, 7, 2, 5, 1, 4.
int inventario [7] = {3, 0, 7, 2, 5,1, 4};


cout << "====== Inventario Original ======" << endl;
for (int i = 0; i < 7; i++) {
    cout << "[<<" << inventario[i] << "] = "<< inventario[i] << endl;
}

//Modificacion del valor de la posicion 4 y guardarlo en una variable llamada "objetoElegido".

int objetoElegido = inventario[4];
 cout << "Objeto elegido (posicion 4): " << objetoElegido << endl;

// modificar el valor de la posición 0 a 10 y el valor de la posición 5 a 0.

inventario[0] = 10;

cout << "Modificando inventario[0]: "<< inventario[0]<< endl;

inventario[5] = 0;

cout << "Modificando inventario[5]: "<< inventario[5]<< endl;


//calculo de la suma
int suma = 0;

for (int i =0; i < 7;i++){
suma = suma + inventario[i];
cout << "Suma total del inventario: " << suma <<endl;
}

// encontrar el valor maximo y mostrarlo en pantalla.
int maximo = inventario[0];
int indiceMaxx = 0;
for (int i = 0; i < 7; i++ ){
    if ( inventario[i] > maximo){
        maximo = inventario[i];
        indiceMaxx = i;
    }

}

cout << "El valor maximo del inventario es: " << maximo << " en la posicion " << indiceMaxx << endl;


    return 0;
}
