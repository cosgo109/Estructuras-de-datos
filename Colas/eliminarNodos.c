#include <stdio.h>
#include <stdlib.h>
typedef struct Nodo {
    int dato;
    struct Nodo *ptr;
}Nodo;


void eliminarNodo(Nodo **pinicio, Nodo **pfinal){ //EN UNA COLA SIEMPRE SE VA EL PRIMER ELEMENTO;
    if(*pinicio == NULL) return;
        Nodo *paux = *pinicio;

    *pinicio = (*pinicio)->ptr; 
    if(*pinicio == NULL){
        *pfinal = NULL;
    }
    
    free(paux);
    }


int main (){

}