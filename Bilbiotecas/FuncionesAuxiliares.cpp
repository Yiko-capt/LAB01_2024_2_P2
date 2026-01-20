//
// Created by samir on 17/01/2026.
//
#include <iostream>
#include <iomanip>
#include <climits>
using namespace std;
#include "FuncionesAuxiliares.h"
#define N 5
#define M 5

void reponestock(int matriz[N][M], int i, int &mayor) {
    //caso base
    if (i == N*M) {
        return;//en caso no nos pasamos del limite
    }
    int fila = i / M;   //OBTENER INDICE DE LA FILA
    int columna = i % M;   //OBTENER INDICE DE LA COLUMNA
    int valor_original=matriz[fila][columna];

    //buscar al mayor elemento
    if (valor_original>mayor) {
        mayor=valor_original;
    }
    //llamada recursiva
    reponestock(matriz, i+1, mayor);

    //calular el faltante
    matriz[fila][columna]=mayor-valor_original;
}