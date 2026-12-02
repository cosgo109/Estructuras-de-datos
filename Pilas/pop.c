#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo{
    int dato;
    struct Nodo *ptr;
} Nodo;

void pop(Nodo **ptope){
    if (*ptope == NULL) return;

    Nodo *paux = *ptope;
    *ptope = (*ptope)->ptr;
    free(paux);
}

int main (){

}