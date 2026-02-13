#include <stdio.h>
#include <stdlib.h>
#define MaxTam 20
typedef int apontador;
typedef struct
{
    int item[MaxTam];
    apontador frente;
    apontador tras;
} TipoFila;
int menu()
{
    int A = 0;
    printf("1-Adicionar cliente\n");
    printf("2-Atender cliente\n");
    printf("3-Verificar proximo da fila\n");
    printf("4-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d", &A);
    return A;
}
void adicionar(TipoFila *Fila)
{
    if ((Fila->tras + 1) % MaxTam == Fila->frente)
        printf("A fila esta cheia\n");
    else
    {
        printf("Adicionar numero do cliente\n");
        scanf("%d", &Fila->item[Fila->tras]);
        Fila->tras = (Fila->tras + 1) % MaxTam;
    }
}
void atender_cliente(TipoFila *Fila)
{
    if (Fila->frente == Fila->tras)
        printf("A fila de atendimento esta vazia\n");
    else
    {
        printf("O cliente %d, foi atendido\n", Fila->item[Fila->frente]);
        Fila->frente = (Fila->frente + 1) % MaxTam;
    }
}
void proximo(TipoFila *Fila)
{
    if (Fila->frente == Fila->tras)
        printf("A fila de atendimento esta vazia\n");
    else
    {
        if ((Fila->frente + 1) % MaxTam == Fila->tras)
            printf("Ha apenas uma pessoa na fila\n");
        else
            printf("O cliente:%d, sera o proximo\n", Fila->item[(Fila->frente + 1) % MaxTam]);
    }
}
int main()
{
    TipoFila Fila;
    Fila.frente = 0;
    Fila.tras = 0;
    int opcao = 0;
    do
    {
        opcao = menu();
        switch (opcao)
        {
        case 1:
            adicionar(&Fila);
            break;
        case 2:
            atender_cliente(&Fila);
            break;
        case 3:
            proximo(&Fila);
            break;
        case 4:
            printf("Encerrando...\n");
            break;
        default:
            printf("Valor invalido\n");
            break;
        }
        system("pause");
        system("cls");
    } while (opcao != 4);
}