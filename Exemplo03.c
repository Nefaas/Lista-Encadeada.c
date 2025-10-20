#include <stdio.h>
#include <stdlib.h>

typedef struct Item{
    int Chave;
    struct Item * Proximo;

} Item;

int main(){

    system("cls");
   
    Item * A = (Item *) malloc (sizeof(Item));
    Item * B = (Item *) malloc (sizeof(Item));
    Item * C = (Item *) malloc (sizeof(Item));
    Item * D = (Item *) malloc (sizeof(Item));

    A->Chave = 17;
    A->Proximo = NULL;

    B->Chave = 29;
    B->Proximo = NULL;

    C->Chave = 41;
    C->Proximo = NULL;

    D->Chave = 97;
    D->Proximo = NULL;


    // Construindo a Lista A -> C -> D -> B

    A->Proximo = C; // C está depois do A
    C->Proximo = D; // D está depois de C
    D->Proximo = B; // B está depois de D

    // 1) A Partir de A, como acessar o 2° elemento da lista?

    printf("Chave do Elemento 2: %d\n ",  A->Proximo->Chave);

    // 2) Qual o Valor do "Proximo" do ultimo elemento da lista?

    printf("Proximo do ultimo elemento: %d\n", D->Proximo);
}