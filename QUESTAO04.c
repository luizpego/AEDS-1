#include <stdio.h>
#define MaxTam 100
typedef int apontador;
typedef struct
{
    int nota[MaxTam];
    apontador primeiro;
    apontador ultimo;
} TipoLista;
int menu()
{
    int A = 0;
    printf("1-inserir nota\n");
    printf("2-Remover nota\n");
    printf("3-Calcular media\n");
    printf("4-maior e menor nota\n");
    printf("5-Sair\n");
    printf("Qual opcao voce deseja?\n");
    scanf("%d", &A);
    return A;
}
void inserir(TipoLista *Lista)
{
    if (Lista->ultimo == MaxTam)
        printf("A lista esta cheia\n");
    else
    {
        printf("Qual valor da nota voce deseja inserir na lista?\n");
        scanf("%d", &Lista->nota[Lista->ultimo]);
        Lista->ultimo++;
    }
}
void remover(TipoLista *Lista)
{
    int A = 0, B = 0, flag = 1;
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        printf("Qual nota voce deseja remover?\n");
        scanf("%d", &A);
        for (int j = Lista->primeiro; j < Lista->ultimo; j++)
        {
            if (Lista->nota[j] == A)
            {
                B = j;
                flag = 0;
            }
        }
        if (flag !=0)
            printf("Valor nao encontrado\n");
        else
        {
            for (int i = B; i < Lista->ultimo - 1; i++)
            {
                Lista->nota[i] = Lista->nota[i + 1];
            }
            Lista->ultimo--;
            printf("Valor removido\n");
        }
    }
}
void media(TipoLista *Lista)
{
    float Soma = 0;
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        for (int j = Lista->primeiro; j < Lista->ultimo; j++)
        {
            Soma += Lista->nota[j];
        }
        printf("O valor da soma e:%f\n", Soma / Lista->ultimo);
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
                if (Lista->nota[i] < Lista->nota[menor])
                    menor = i;
                if (Lista->nota[i] > Lista->nota[maior])
                    maior = i;
            }
            printf("O maior nota da lista e:%d\n", Lista->nota[maior]);
            printf("O menor nota da lista e:%d\n", Lista->nota[menor]);
        }
        else
        {
            printf("Ha apenas uma nota na lista, que e:%d\n", Lista->nota[0]);
        }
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
            remover(&Lista);
            break;
        case 3:
            media(&Lista);
            break;
        case 4:
            valor(&Lista);
            break;
        case 5:
            printf("Encerrando...\n");
            break;
        default:
            printf("Valor invalido\n");
            break;
        }
        system("pause");
        system("cls");
    } while (opcao != 5);
}