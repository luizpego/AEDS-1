#include <stdio.h>
#include <stdlib.h>
#define MaxTam 12

typedef struct
{
    int item_par[MaxTam];
    int topo_par;
} TipoPilhaPar;
typedef struct
{
    int item_impar[MaxTam];
    int topo_impar;
} TipoPilhaImpar;
void inserir(TipoPilhaImpar *Impar, TipoPilhaPar *Par)
{
    int A = 0,B = 0;
    if(B == MaxTam)
        printf("A pilha esta cheia\n");
    else
    {
        while(A !=-1 && B !=12)
        {
            if(B==12)
                printf("A pilha esta cheia\n");
            printf("Qual valor voce deseja inserir?(-1 para sair)");
            scanf("%d",&A);
            if(A !=-1)
            {
                if(A % 2 == 0)
                {
                    printf("O numero e par\n");
                    Par->item_par[Par->topo_par] = A;
                    Par->topo_par++;
                    B++;
                }
                else
                {
                    printf("O numero e impar\n");
                    Impar->item_impar[Impar->topo_impar] = A;
                    Impar->topo_impar++;
                    B++;
                }
            }
        }
    }
}
void exibir(TipoPilhaImpar *Impar, TipoPilhaPar *Par)
{
    if(Impar->topo_impar == 0)
        printf("Nao ha valores impares\n");
    else
    {
        printf("Os valores impares sao:\n");
        for(int i = 0; i<Impar->topo_impar; i++)
        {
            printf("%d\n",Impar->item_impar[i]);
        }
    }
    if(Par->topo_par == 0)
        printf("Nao ha valores pares\n");
    else
    {
        printf("Os valores pares sao:\n");
        for(int j = 0; j<Par->topo_par; j++)
        {
            printf("%d\n",Par->item_par[j]);
        }
    }
}
int menu()
{
    int opcao = 0;
    printf("1-Inserir\n");
    printf("2-Exibir\n");
    printf("3-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d",&opcao);
    return opcao;
}
int main()
{
    TipoPilhaImpar Impar;
    TipoPilhaPar Par;
    Par.topo_par = 0;
    Impar.topo_impar = 0;
    int opcao = 0;
    do
    {
        opcao = menu();
        switch(opcao)
        {
        case 1:
            inserir(&Impar,&Par);
            break;
        case 2:
            exibir(&Impar,&Par);
            break;
        case 3:
            printf("Encerrando...");
            break;
        default:
            printf("Opcao invalida\n");
            break;
        }
        system("pause");
        system("cls");
    }
    while(opcao !=3);
}
