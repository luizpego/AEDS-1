#include <stdio.h>
#define MaxTam 10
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
    printf("1-Insere\n");
    printf("2-Maior e menor valor\n");
    printf("3-Media dos valores\n");
    printf("4-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d", &A);
    return A;
}
void inserir(TipoLista *Lista)
{
    if (Lista->ultimo == MaxTam)
        printf("A lista esta cheia\n");
    else
    {
        printf("Digite o valor:\n");
        scanf("%d", &Lista->item[Lista->ultimo]);
        Lista->ultimo++;
    }
}
void valor(TipoLista *Lista)
{
    int maior = Lista->primeiro;
    int menor = Lista->primeiro;
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        if (Lista->ultimo > 1)
        {
            for (int i = Lista->primeiro; i < Lista->ultimo; i++)
            {
                if (Lista->item[i] < Lista->item[menor])
                    menor = i;
                if (Lista->item[i] > Lista->item[maior])
                    maior = i;
            }
            printf("O maior valor da lista e:%d\n", Lista->item[maior]);
            printf("O menor valor da lista e:%d\n", Lista->item[menor]);
        }
        else
        {
            printf("A lista so tem um elemento, que e:%d\n", Lista->item[0]);
        }
    }
}
void media(TipoLista *Lista)
{
    float soma = 0;
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        for (int i = Lista->primeiro; i < Lista->ultimo; i++)
        {
            soma += Lista->item[i];
        }
        printf("O valor da media e:%f\n", soma / Lista->ultimo);
    }
}
int main()
{
    TipoLista Lista;
    Lista.primeiro = 0;
    Lista.ultimo = 0;
    int opcao = 0;
    do
    {
        opcao = menu();
        switch (opcao)
        {
        case 1:
            inserir(&Lista);
            break;
        case 2:
            valor(&Lista);
            break;
        case 3:
            media(&Lista);
            break;
        case 4:
            printf("Encerrando...");
            break;
        default:
            printf("Opcao invalida\n");
            break;
        }
    } while (opcao != 4);
}