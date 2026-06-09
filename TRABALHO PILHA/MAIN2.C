
#include <stdio.h>
#include <stdlib.h>

#define MaxTam 10
#define MaxTam1 5

typedef struct
{
    int item[MaxTam];
    int topo1;
    int flag1;
    int flag2;
} TipoPilha;
typedef struct
{
    int item2[MaxTam1];
    int topo2;
} TipoPilha2;
typedef struct
{
    int item3[MaxTam1];
    int topo3;
} TipoPilha3;
int menu()
{
    int opcao = 0;
    printf("1-Inserir elemento\n");
    printf("2-Dividir pilha\n");
    printf("3-Exibir Pilha1, Pilha2 e Pilha3\n");
    printf("4-Sair\n");
    printf("Digite a opcao desejada: ");
    scanf("%d", &opcao);
    return opcao;
}

void inserir(TipoPilha *Pilha1)
{
    if (Pilha1->topo1 == MaxTam)
    {
        printf("A pilha esta cheia!\n");
    }
    else
    {
        printf("Qual elemento voce deseja inserir na pilha?\n");
        scanf("%d", &Pilha1->item[Pilha1->topo1]);
        Pilha1->topo1++;
    }
}

void dividir(TipoPilha *Pilha1, TipoPilha2 *Pilha2, TipoPilha3 *Pilha3)
{
    int A = 0;
    if (Pilha1->topo1 == 0)
    {
        printf("A pilha esta vazia!\n");
    }
    else
    {
        for (int i = 0;A !=Pilha1->topo1; i++)
        {
           Pilha2->item2[i] = Pilha1->item[A++];
           Pilha1->flag1++;
           if (A != Pilha1->topo1)
           {
            Pilha1->flag2++;
            Pilha3->item3[i] = Pilha1->item[A++];
           }
        }
        printf("Pilha dividida\n");
    }
}

void exibir(TipoPilha *Pilha1, TipoPilha2 *Pilha2, TipoPilha3 *Pilha3)
{
    if (Pilha1->topo1 == 0)
    {
        printf("A pilha esta vazia!\n");
    }
    else
    {
        for (int i = 0; i < Pilha1->flag1; i++)
        {
            printf("Valores da pilha2: %d\n", Pilha2->item2[i]);
        }
        for (int i = 0; i < Pilha1->flag2; i++)
        {
            printf("Valores da pilha3: %d\n", Pilha3->item3[i]);
        }
    }
}

int main()
{
    int verificacao = 0;
    TipoPilha Pilha1;
    TipoPilha2 Pilha2;
    TipoPilha3 Pilha3;
    Pilha1.topo1 = 0;
    Pilha2.topo2 = 0;
    Pilha3.topo3 = 0;
    Pilha1.flag1 = 0;
    Pilha1.flag2 = 0;
    int opcao = 0;
    do
    {
        opcao = menu();
        switch (opcao)
        {
        case 1:
            inserir(&Pilha1);
            break;
        case 2:
            dividir(&Pilha1, &Pilha2, &Pilha3);
            verificacao = 1;
            break;
        case 3:
            if(verificacao == 0)
                printf("Primeiro divida a pilha\n");
            else
            exibir(&Pilha1, &Pilha2, &Pilha3);
            break;
        case 4:
            printf("Encerrando...\n");
            break;
        default:
            printf("Valor invalido!\n");
            break;
        }
        system("pause");
        system("cls");
    }
    while (opcao != 4);
}
