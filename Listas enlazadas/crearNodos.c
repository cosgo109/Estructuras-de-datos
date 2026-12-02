#include <stdio.h>
#include <stdlib.h>
typedef struct Nodo{
    int dato;
    struct Nodo *ptr;
}Nodo;

void insertarNodo(Nodo **pinicio, int dato){
    Nodo *nuevo = calloc(1,sizeof(Nodo));
    if (nuevo == NULL) return;
    nuevo->ptr = NULL;
    nuevo->dato = dato;
    if(*pinicio == NULL){
        *pinicio = nuevo;
    } else{
        Nodo *paux = *pinicio;
        while(paux->ptr != NULL){
            paux = paux->ptr;
        }
        paux->ptr = nuevo;
    }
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

    return 0;
}