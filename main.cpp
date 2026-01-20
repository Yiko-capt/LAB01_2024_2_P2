#include <iostream>
#include <iomanip>
#include <climits>
using namespace std;
#include "Bilbiotecas/FuncionesAuxiliares.h"

#define N 5
#define M 5

//SI DEFINO **matriz es mas complicado
int main() {
    int matriz[N][M]={
        {4, 3, 6, 8, 7},
        {6, 3, 8, 4, 10},
        {2, 15, 1, 2, 13},
        {5, 1, 10, 11, 2},
        {10, 4, 7, 9, 4}
    };
    //N FILA, M COLUMNAS
    //EN ESTE CASO LA MATRIZ ES COMO UN PUNTERO
    //UNA MATRIZ CON DIMENSIONES FIJAS INDICAR

    int mayor=-99999;
    //inicio de recursion
    reponestock(matriz, 0, mayor);
    //la matriz es un doble puntero, guarda la direccion de memoria
    //impresion
    cout<<"  "<<endl;
    cout<<"Resultado(Matriz de Reposicion)"<<endl;
    for (int i=0;i<N;i++) {
        for (int j=0;j<M;j++) {
            cout<<setw(3)<<matriz[i][j]<<"  ";
        };
        cout<<endl;
    }
    return 0;
}