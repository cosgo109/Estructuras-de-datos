#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *ptr;
} Nodo;
void insertarNodo(Nodo **pinicio, int dato){
    Nodo *nuevo = calloc(1, sizeof(Nodo));
    if(nuevo == NULL) return;
    nuevo->ptr = NULL;
    nuevo->dato = dato;
    if(*pinicio == NULL){
        *pinicio = nuevo;

    } else {
        Nodo *paux = *pinicio;
        while(paux->ptr != NULL){
            paux = paux->ptr;
        }
        paux->ptr = nuevo;
    }

    return;
}

void eliminarNodo(Nodo **pinicio,int dato ){ //3 opciones
    if( *pinicio == NULL) return;

    Nodo *paux = *pinicio;
    Nodo *pant = NULL;

    while(paux != NULL && paux->dato != dato){
        pant = paux;
        paux = paux->ptr;
    }
    if(paux == NULL) {
        printf("No se encontro el nodo a eliminar");
        return;
    }

    if(paux == *pinicio){
        *pinicio = (*pinicio)->ptr;
    } else {
        pant->ptr = paux->ptr;
    }
    free(paux);
    return;
}   

int main (){
     Nodo *pinicio = NULL;
    insertarNodo(&pinicio, 5);
    insertarNodo(&pinicio,3);
    insertarNodo(&pinicio,1);

    Nodo *paux = pinicio;
    
    while(paux != NULL){
        printf("%d-> ",paux->dato);
        paux = paux->ptr;
    }
    
    eliminarNodo(&pinicio,5);
    eliminarNodo(&pinicio,3);
    printf("\n");
    paux = pinicio;
    
    while(paux != NULL){
        printf("%d-> ",paux->dato);
        paux = paux->ptr;
    }
}