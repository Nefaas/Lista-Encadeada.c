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

    A->Proximo = B; // C está depois do A
    B->Proximo = C; // D está depois de C
    C->Proximo = D; // B está depois de D

    // Percorrente  a lista encadeada

    Item * Temp = A;

    printf("%d\t", Temp->Chave); // 17 (1° Elemento)

    Temp = Temp->Proximo; // Avança para o 2° Elemento

    printf("%d\t", Temp->Chave); // 29 (2° Elemento)

    Temp = Temp->Proximo; // Avança para o 3° Elemento

    printf("%d\t", Temp->Chave); // 41 (3° Elemento)

    Temp = Temp->Proximo; // Avança para o último Elemento

    printf("%d\t", Temp->Chave); // 97 (Último Elemento)

}