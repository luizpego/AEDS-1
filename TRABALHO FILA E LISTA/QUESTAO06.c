#include <stdio.h>
#define MaxTam1 4
#define MaxTam 2
int quantidade = 0;
typedef struct
{
    int item[MaxTam1];
    int frente;
    int tras;
} Tipofila1;
typedef struct
{
    int item2[MaxTam];
    int frente2;
    int tras2;
} Tipofila2;
typedef struct
{
    int item3[MaxTam1];
    int frente3;
    int tras3;
} Tipofila3;
void inserir(Tipofila2 *Fila2, Tipofila3 *Fila3)
{
    while (quantidade < MaxTam)
    {
        printf("Insira o valor na primeira fila:\n");
        scanf("%d", &Fila2->item2[Fila2->tras2]);
        printf("Insira o valor na segunda fila:\n");
        scanf("%d", &Fila3->item3[Fila3->tras3]);
        Fila2->tras2 = (Fila2->tras2 + 1) % MaxTam;
        Fila3->tras3 = (Fila3->tras3 + 1) % MaxTam;
        quantidade++;
    }
}
void intercalar(Tipofila1 *Fila, Tipofila2 *Fila2, Tipofila3 *Fila3)
{

    for (int i = Fila->frente; i < quantidade; i++)
    {
        Fila->item[Fila->tras++] = Fila2->item2[i];
        Fila->item[Fila->tras++] = Fila3->item3[i];
    }
    for (int j = Fila->frente; j < Fila->tras; j++)
    {
        printf(" %d -", Fila->item[j]);
    }
}
int main()
{
    Tipofila1 Fila;
    Tipofila2 Fila2;
    Tipofila3 Fila3;
    Fila.frente = 0;
    Fila.tras = 0;
    Fila2.frente2 = 0;
    Fila2.tras2 = 0;
    Fila3.frente3 = 0;
    Fila3.tras3 = 0;
    inserir(&Fila2, &Fila3);
    intercalar(&Fila, &Fila2, &Fila3);
}