#include <stdio.h>
#define MaxTam 3
typedef int apontador;
typedef struct
{
    float calculo[MaxTam];
    int modelo[MaxTam];
    float consumo[MaxTam];
    apontador primeiro;
    apontador ultimo;
} TipoLista;
int menu()
{
    int C = 0;
    printf("1-Inserir modelo e gasto\n");
    printf("2-Exibir modelo mais economico\n");
    printf("3-Exibir elementos da lista\n");
    printf("4-Exibir quanto cada modelo gasta para percorrer 100km\n");
    printf("5-Sair\n");
    printf("Qual opcao voce deseja?\n");
    scanf("%d", &C);
    return C;
}
void inserir(TipoLista *Lista)
{
    if (Lista->ultimo == MaxTam)
    {
        printf("A fila esta cheia\n");
    }
    else
    {
        printf("Digite o modelo da moto(Inteiro)\n");
        scanf("%d", &Lista->modelo[Lista->ultimo]);
        printf("Digite o gasto da moto(KM/L)\n");
        scanf("%f", &Lista->consumo[Lista->ultimo]);
        Lista->calculo[Lista->ultimo] = 100 / Lista->consumo[Lista->ultimo];
        Lista->ultimo++;
    }
}
void exibir(TipoLista *Lista)
{
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        for (int i = Lista->primeiro; i < Lista->ultimo; i++)
        {
            printf("O modelo:%d, consumo:%f\n", Lista->modelo[i], Lista->consumo[i]);
        }
    }
}
void exibir_100km(TipoLista *Lista)
{
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        for (int i = Lista->primeiro; i < Lista->ultimo; i++)
        {
            printf("O modelo:%d, gasta:%f litros para percorrer 100km\n", Lista->modelo[i], Lista->calculo[i]);
        }
    }
}
void mod_economico(TipoLista *Lista)
{
    int economico = Lista->primeiro;
    if (Lista->primeiro == Lista->ultimo)
        printf("A lista esta vazia\n");
    else
    {
        for (int i = Lista->primeiro; i < Lista->ultimo; i++)
        {
            if (Lista->consumo[i] > Lista->consumo[economico])
                economico = i;
        }
        printf("O modelo mais economico e:%d, que faz:%f km/L", Lista->modelo[economico], Lista->consumo[economico]);
    }
}
int main()
{
    int A = 0;

    TipoLista Lista;
    Lista.primeiro = 0;
    Lista.ultimo = 0;
    do
    {
        A = menu();
        switch (A)
        {
        case 1:
            inserir(&Lista);
            break;
        case 2:
            mod_economico(&Lista);
            break;
        case 3:
            exibir(&Lista);
            break;
        case 4:
            exibir_100km(&Lista);
            break;
        case 5:
            printf("Encerrando...");
            break;
        default:
            printf("Opcao invalida\n");
            break;
        }
        system("pause");
        system("cls");
    } while (A != 5);
}