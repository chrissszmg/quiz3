
#include <iostream>
#include <array>

using namespace std;
int main(){
int mapa [3][4] = {
    {2,0,5,1},
    {3,8,0,4},
    {1,6,7,0}

};

for (int i = 0; i < 3; i++){
    for (int j = 0; j < 4; j++){
        cout << mapa[i][j] << "\t";
    } 
    cout << endl;
}

mapa[0][2] = 9;
cout << "Modificando mapa[0][2]: " << mapa[0][2] << endl;

mapa [2][3] = 3;
cout << "Modificando mapa[2][3]: " << mapa[2][3] << endl;


cout << "======= Promedios de cada fila =======" << endl;

   int suma = 0;
    for (int i =0; i < 3; i++){
suma = suma = mapa[i][j];
        double promedio = suma / 4.0;
        cout << "Promedio de la fila " << (i +1) << ": " << promedio << endl;
    }



cout << "======= Maximo de la matriz=========" << endl;
int maximo = mapa[0][0];
for (int i = 0; i < 3; i++){
    for (int j = 0; j < 4; j++){
        if (mapa[i][j] > maximo){
            maximo = mapa[i][j];
        }

    }
}

cout << "Valor maximo: " << maximo << "en la posicion<< endl;

cout << "======== Mapa actualizado=======" << endl;
 for (int i =0; i < 3; i++){
    for (int j =0; j < 4: j++){
 cout << mapa[i[j] << "\t";






    return 0;
}
