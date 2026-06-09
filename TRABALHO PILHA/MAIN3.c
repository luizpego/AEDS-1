#include <stdio.h>
#include <stdlib.h>

#define MaxTam 5

typedef struct
{
    int cod[MaxTam];
    int topo;
} TipoPilha;

void inserir(TipoPilha *Pilha)
{
    if (Pilha->topo == MaxTam)
    {
        printf("A pilha esta cheia!\n");
    }
    else
    {
        printf("Qual elemento voce deseja inserir na pilha?\n");
        scanf("%d", &Pilha->cod[Pilha->topo]);
        Pilha->topo++;
    }
}

void organizar(TipoPilha *Pilha)
{
    int temp;

    if (Pilha->topo == 0)
    {
        printf("A pilha esta vazia!\n");
    }
    else
    {
        for (int i = 0; i < Pilha->topo - 1; i++)
        {
            for (int j = 0; j < Pilha->topo - 1 - i; j++)
            {
                if (Pilha->cod[j] > Pilha->cod[j + 1])
                {
                    temp = Pilha->cod[j];
                    Pilha->cod[j] = Pilha->cod[j + 1];
                    Pilha->cod[j + 1] = temp;
                }
            }
        }
        printf("Pilha organizada!\n");
    }
}

void exibir(TipoPilha *Pilha)
{
    if (Pilha->topo == 0)
    {
        printf("A pilha esta vazia!\n");
    }
    else
    {
        for (int i = 0; i < Pilha->topo; i++)
        {
            printf("%d\n", Pilha->cod[i]);
        }
    }
}

int menu()
{
    int A;
    printf("1 - Inserir\n");
    printf("2 - Organizar\n");
    printf("3 - Exibir\n");
    printf("4 - Sair\n");
    printf("Qual opcao voce deseja?\n");
    scanf("%d", &A);
    return A;
}

int main()
{
    TipoPilha Pilha;
    Pilha.topo = 0;

    int opcao;

    do
    {
        opcao = menu();

        switch (opcao)
        {
        case 1:
            inserir(&Pilha);
            break;
        case 2:
            organizar(&Pilha);
            break;
        case 3:
            exibir(&Pilha);
            break;
        case 4:
            printf("Encerrando...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }

        system("pause");
        system("cls");

    } while (opcao != 4);

    return 0;
}
