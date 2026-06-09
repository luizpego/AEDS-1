#include <stdio.h>
#define MaxTam 5
int B = 0;
typedef int apontador;
typedef struct
{
    int item[MaxTam];
    apontador primeiro;
    apontador ultimo;
} TipoLista;
int menu()
{
    int A = 0;
    printf("1-Inserir elemento\n");
    printf("2-Exibir elementos\n");
    printf("3-Sair\n");
    printf("Qual opcao voce deseja?\n");
    scanf("%d", &A);
    return A;
}
void inserir(TipoLista *Lista)
{
    if (Lista->ultimo == MaxTam)
        printf("A lista esta cheia");
    else
    {
        int A = 0;
        printf("Digite o valor a ser inserido\n");
        scanf("%d", &A);
        B = Lista->ultimo - 1;
        while (B >= 0 && Lista->item[B] > A)
        {
            Lista->item[B + 1] = Lista->item[B];
            B--;
        }
        Lista->item[B + 1] = A;
        Lista->ultimo++;
    }
}
void exibir(TipoLista *Lista)
{
    if (Lista->ultimo==Lista->primeiro)
        printf("A lista esta vazia\n");
    else
    {
        for (int i = Lista->primeiro; i < Lista->ultimo; i++)
        {
            printf("Os valores sao:%d\n", Lista->item[i]);
        }
    }
}
int main()
{
    TipoLista Lista;
    Lista.primeiro = 0;
    Lista.ultimo = 0;
    int A = 0;
    do
    {
        A = menu();
        switch (A)
        {
        case 1:
            inserir(&Lista);
            break;
        case 2:
            exibir(&Lista);
            break;
        case 3:
            printf("Encerrando...");
            break;
        default:
            printf("Invalido\n");
            break;
        }

    } while (A != 3);
}