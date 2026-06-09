#include <stdio.h>
#define MaxTam 100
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
    printf("1-Inserir(-1 para sair)\n");
    printf("2-Mostrar quantidade de valores que foram lidos\n");
    printf("3-Exibir valores na ordem que foram informados\n");
    printf("4-Exibir valores na ordem inversa\n");
    printf("5-Exibir soma dos valores\n");
    printf("6-Exibir media dos valores\n");
    printf("7-Exibir quantidade de vaores acima da media\n");
    printf("8-Exibir quantidade de valores menores que 7\n");
    printf("9-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d", &A);
    return A;
}
void inserir(TipoLista *Lista)
{
    int A = 0;
    if (Lista->ultimo == MaxTam)
        printf("A fila esta cheia\n");
    else
    {
        for (int i = Lista->primeiro; A != -1 && i !=MaxTam; i++)
        {
            if (i == MaxTam)
                printf("A lista esta cheia");
            else
            {
                printf("Digite o valor para ser inserido\n");
                scanf("%d", &A);
                if (A != -1)
                {
                    Lista->item[i] = A;
                    Lista->ultimo++;
                }
            }
        }
    }
}
void quant_valores(TipoLista *Lista)
{
    if (Lista->ultimo == Lista->primeiro)
        printf("A lista esta vazia\n");
    else
    {
        printf("A quantidade de valores que foram lidos e:%d", Lista->ultimo);
    }
}
void exibir(TipoLista *Lista)
{
    for (int i = Lista->primeiro; i < Lista->ultimo; i++)
    {
        printf(" %d ", Lista->item[i]);
    }
}
void valor_inversos(TipoLista *Lista)
{
    for (int i = Lista->ultimo - 1; i >= Lista->primeiro; i--)
    {
        printf("%d\n", Lista->item[i]);
    }
}
void soma(TipoLista *Lista)
{
    int soma = 0;
    for (int i = Lista->primeiro; i != Lista->ultimo; i++)
    {
        soma += Lista->item[i];
    }
    printf("O valor da soma e:%d", soma);
}
void media(TipoLista *Lista)
{
    float soma = 0;
    for (int i = Lista->primeiro; i != Lista->ultimo; i++)
    {
        soma += Lista->item[i];
    }
    printf("O valor da soma e:%f", soma / Lista->ultimo);
}
void acima_media(TipoLista *Lista)
{
    float soma = 0;
    int V = 0;
    for (int i = Lista->primeiro; i != Lista->ultimo; i++)
    {
        soma += Lista->item[i];
    }
    for (int i = Lista->primeiro; i != Lista->ultimo; i++)
    {
        if (Lista->item[i] > (soma / Lista->ultimo))
        {
            V++;
        }
    }
    printf("A quantidade de valores acima da media e:%d", V);
}
void abaixo_sete(TipoLista *Lista)
{
    int V = 0;
    for (int i = Lista->primeiro; i != Lista->ultimo; i++)
    {
        if (Lista->item[i] < 7)
        {
            V++;
        }
    }
    printf("A quantidade de valores menores que 7 e:%d", V);
}
int main()
{
    int opcao = 0;
    TipoLista Lista;
    Lista.primeiro = 0;
    Lista.ultimo = 0;
    do
    {
        opcao = menu();
        switch (opcao)
        {
        case 1:
            inserir(&Lista);
            break;
        case 2:
            quant_valores(&Lista);
            break;
        case 3:
            exibir(&Lista);
            break;
        case 4:
            valor_inversos(&Lista);
            break;
        case 5:
            soma(&Lista);
            break;
        case 6:
            media(&Lista);
            break;
        case 7:
            acima_media(&Lista);
            break;
        case 8:
            abaixo_sete(&Lista);
            break;
        case 9:
            printf("Encerrando...");
            break;
        default:
            printf("Opcao invalida\n");
            break;
        }
        system("pause");
        system("cls");
    } while (opcao != 9);
}