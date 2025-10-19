#include <iostream>
#include <vector>
#include <cstdlib>  // Agregar esta línea para usar abs()
using namespace std;

const int N = 8; // Tamaño del tablero (8x8)

// Función para verificar si es seguro colocar una reina en (fila, col)
bool esSeguro(const vector<int>& tablero, int fila, int col) {
    // Verificar columnas y diagonales
    for (int i = 0; i < fila; ++i) {
        // Misma columna o diagonal (diferencia absoluta igual en filas y columnas)
        if (tablero[i] == col || abs(fila - i) == abs(col - tablero[i])) {
            return false;
        }
    }
    return true;
}

// Función recursiva para resolver el problema
void resolverNReinas(vector<int>& tablero, int fila) {
    // Caso base: todas las reinas están colocadas
    if (fila == N) {
        // Imprimir solución
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j) {
                cout << (tablero[i] == j ? "Q " : ". ");
            }
            cout << endl;
        }
        cout << endl;
        return;
    }

    // Intentar colocar reina en todas las columnas de esta fila
    for (int col = 0; col < N; ++col) {
        if (esSeguro(tablero, fila, col)) {
            tablero[fila] = col; // Colocar reina
            resolverNReinas(tablero, fila + 1); // Llamar recursivamente para siguiente fila
        }
    }
}

int main() {
    vector<int> tablero(N); // tablero[i] = columna de la reina en la fila i
    resolverNReinas(tablero, 0);
    return 0;
}

