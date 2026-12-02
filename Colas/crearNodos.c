#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo{
    int dato;
    struct Nodo *ptr;
} Nodo;

void insertarNodo(Nodo **pinicio, Nodo **pfinal, int dato){ //FIFO(First in, First out)
    Nodo *nuevo = calloc(1,sizeof(Nodo));
    nuevo->dato = dato;
    nuevo->ptr = NULL;

    if(*pinicio == NULL){
        *pinicio = nuevo;
    }else {
        (*pfinal)->ptr = nuevo;
    }
    (*pfinal) = nuevo; 
    return;
}


int main (){


}