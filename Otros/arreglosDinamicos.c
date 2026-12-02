#include <stdio.h>
#include <stdlib.h>

void imprimirArreglo(int *arreglo,int  elementos){
    for(int i = 0; i < elementos; i++){
        printf("%d ", arreglo[i]);
    }
}

void aumentarArreglo(int **arreglo, int tnuevo){
    int *temporal = realloc(*arreglo,tnuevo);
    *arreglo = temporal;
}

int main (){
    int elementos;
    printf("Ingrese la cantidad de elementos: \n");
    scanf("%d",&elementos);
    
    int *arreglo = calloc(elementos,sizeof(int));
    for(int i = 0; i < elementos; i++){
        arreglo[i] = i*2;
    }
    imprimirArreglo(arreglo,elementos);
    printf("\n");

    int tnuevo = 10;
    aumentarArreglo(&arreglo,tnuevo);

    for(int i = 0; i < tnuevo; i++){
        arreglo[i] = i*2;
    }
    imprimirArreglo(arreglo,tnuevo);

    return 0;
}