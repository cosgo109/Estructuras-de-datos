#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *izq;
    struct Nodo *der;
} Nodo;

void Insertar(Nodo **raiz, int dato){
    if(*raiz == NULL){
        Nodo *nuevo = calloc(1,sizeof(Nodo));
        if(nuevo == NULL) return;
        nuevo->izq = NULL;
        nuevo->der = NULL;
        nuevo->dato = dato;
        
        *raiz = nuevo;
        return;
    }
    if(dato > (*raiz)->dato){
        Insertar(&((*raiz)->der),dato);
    } else if( dato < (*raiz)->dato){
        Insertar(&((*raiz)->izq), dato);
    }
}

void limpiarArbol(Nodo *raiz){ //Se usa PostOrden para limpiarlo
    if(raiz == NULL) return;
    limpiarArbol(raiz->izq);
    limpiarArbol(raiz->der);
    free(raiz);
}

void recorridoPreOrden(Nodo *raiz){
    if(raiz == NULL) return;

    printf("%d ",raiz->dato);
    recorridoPreOrden(raiz->izq);
    recorridoPreOrden(raiz->der);
}

void recorridoInOrden(Nodo *raiz){
    if(raiz == NULL) return;

    recorridoInOrden(raiz->izq);
    printf("%d ",raiz->dato);
    recorridoInOrden(raiz->der);
}

void recorridoPostOrden(Nodo *raiz){
    if(raiz == NULL) return;

    recorridoPostOrden(raiz->izq);
    recorridoPostOrden(raiz->der);
    printf("%d ",raiz->dato);
}

int main () {
    Nodo *raiz = NULL; 
    Insertar(&raiz, 5);
    Insertar(&raiz, 3);
    Insertar(&raiz, 32);
    Insertar(&raiz, 14);
    Insertar(&raiz, 20);
 
    recorridoPreOrden(raiz);
    printf("\n");
    recorridoInOrden(raiz);
    printf("\n");
    recorridoPostOrden(raiz);

    limpiarArbol(raiz);
    raiz = NULL;
    return 0;
}