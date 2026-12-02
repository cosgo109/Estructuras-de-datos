#include <stdio.h>
#include <stdlib.h> 

//push: agregar elementos, las pilas siguen LIFO (LAST IN, FIRST OUT) "el ultimo en entrar es el primero en salir"
typedef struct Nodo {
    int dato;
    struct Nodo *ptr;
} Nodo;

void push(Nodo **ptope,int dato){
    Nodo *nuevo = calloc(1,sizeof(Nodo));
    if(nuevo == NULL) return;
    
    nuevo->dato = dato;
    nuevo->ptr = *ptope;

    *ptope = nuevo;

}

int main (){
    return 0;
}