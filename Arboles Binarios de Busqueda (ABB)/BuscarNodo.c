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

void limpiarArbol(Nodo *raiz){
    if(raiz == NULL) return;
    limpiarArbol(raiz->izq);
    limpiarArbol(raiz->der);
    free(raiz);
}

Nodo *buscar (Nodo *raiz,int dato){
    if(raiz == NULL || raiz->dato == dato) return raiz;
    if(dato > raiz->dato) return buscar(raiz->der,dato);
    else return buscar(raiz->izq,dato);

}

Nodo *encontrarMinimo(Nodo *raiz){
    while(raiz != NULL && raiz->izq != NULL){
        raiz = raiz->izq;
    }
    return raiz;
}

Nodo *encontrarMaximo(Nodo *raiz){
    while(raiz != NULL && raiz->der != NULL){
        raiz = raiz-> der;
    }
    return raiz;
}

int main () {
    Nodo *raiz = NULL; 
    Insertar(&raiz, 5);
    Insertar(&raiz, 3);
    Insertar(&raiz, 32);
    Insertar(&raiz, 14);
    Insertar(&raiz, 20);
    Nodo *direccion = buscar(raiz,14);

    Nodo *maximo = encontrarMaximo(raiz);
    Nodo *minimo = encontrarMinimo(raiz);

    if(direccion != NULL){
        printf("Se encontro el dato: %d",direccion->dato);
    }else printf("NO SE ENCONTRO XD");

    printf("\nMinimo: %d \n",minimo->dato);
    printf("Maximo: %d\n",maximo->dato);

    limpiarArbol(raiz);
    raiz = NULL;
    return 0;
}
