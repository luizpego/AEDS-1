#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int *item;
    int MaxTam;
    int frente;
    int tras;
} TipoFila;

int menu()
{
    int A = 0;
    printf("1-Inserir\n");
    printf("2-Exibir\n");
    printf("3-Exibir tamanho maximo da fila\n");
    printf("4-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d", &A);
    return A;
}
void inicializar(TipoFila *Fila)
{
    Fila->MaxTam = 5;
    Fila->item = malloc(Fila->MaxTam * sizeof(int));
    Fila->frente = 0;
    Fila->tras = 0;
}

void inserir(TipoFila *Fila)
{
    int A;
    printf("Digite o valor que deseja inserir:\n");
    scanf("%d", &A);

    if ((Fila->tras + 1) % Fila->MaxTam == Fila->frente)
    {
        int nova = Fila->MaxTam * 2;
        int *novo = malloc(nova * sizeof(int));

        int k = 0;
        for (int i = Fila->frente; i != Fila->tras; i = (i + 1) % Fila->MaxTam)
            novo[k++] = Fila->item[i];

        Fila->item = novo;
        Fila->MaxTam = nova;
        Fila->frente = 0;
        Fila->tras = k;
    }

    Fila->item[Fila->tras] = A;
    Fila->tras = (Fila->tras + 1) % Fila->MaxTam;
}

void exibir(TipoFila *Fila)
{
    if (Fila->frente == Fila->tras)
        printf("A fila esta vazia\n");
    else
    {
        int i = Fila->frente;
        while (i != Fila->tras)
        {
            printf("%d:\n", Fila->item[i]);
            i = (i + 1) % Fila->MaxTam;
        }
    }
}
void tamanho_fila(TipoFila *Fila)
{
    if (Fila->frente == Fila->tras)
        printf("A fila esta vazia\n");
    else
        printf("O tamanho da fila e:%d\n", Fila->MaxTam);
}
int main()
{
    TipoFila Fila;
    inicializar(&Fila);
    int opcao = 0;
    do
    {
        opcao = menu();
        switch (opcao)
        {
        case 1:
            inserir(&Fila);
            break;
        case 2:
            exibir(&Fila);
            break;
        case 3:
            tamanho_fila(&Fila);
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