#include <stdio.h>
#include <stdlib.h>

int **crearMatriz(int filas, int columnas){

    int **matriz = calloc(filas, sizeof(*matriz));

    for(int i = 0; i < filas; i++){   
        matriz[i] = calloc(columnas,sizeof(int));
    }
    return matriz;
}

void imprimirMatriz(int **matriz,int filas,int columnas){
    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            printf("%d ",matriz[i][j]);
        }
        printf("\n");
    }
}

int main (){    
    int filas = 5, columnas = 4;
    int **matriz = crearMatriz(filas,columnas);
    
    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            matriz[i][j] = i + j;
        }
    }

    imprimirMatriz(matriz,filas,columnas);
    return 0;
}

