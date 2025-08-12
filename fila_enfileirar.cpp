#include <iostream>
#include <stdlib.h>
#include <string>
#include "portable_utils.h"
#define TAM 10

using namespace std;

void imprimir_vetor(int vetor[TAM]){
    cout << "\n";
    for(int i = 0; i < TAM; i++){
        if(i != TAM -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }
}

void fila_enfileirar(int fila[TAM], int valor, int *tras) {
    if (*tras == TAM-1) {
        cout << "\nFila cheia";
    }else {
        *tras = *tras + 1;
        fila[*tras] = valor;
    }
}

int main(){

    int frente=0, tras=-1;
    int fila[TAM] = {0,0,0,0,0,0,0,0,0,0};
    int valor;
    //int tamanho = tras - frente + 1

    Clear();
    imprimir_vetor(fila);

    for (int i=1; i<=11; i++) {
        fila_enfileirar(fila, i, &tras);
        imprimir_vetor(fila);
    }






    return 0;
}