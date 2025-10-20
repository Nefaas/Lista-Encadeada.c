#include <stdio.h>
#include <stdlib.h>

typedef struct Item{
    int Chave;
    struct Item * Proximo;

} Item;

int main(){

    Item * I = (Item *)malloc(sizeof(Item));
    I->Chave = 13;
    I->Proximo = NULL;

    printf("Endereço (em hexadecimal): %x\n", I)/
    printf("%d\n", I->Chave); // Mostra 13 (chave)
    printf("%d\n", I->Proximo); // Mostra 0 (NULL)
}