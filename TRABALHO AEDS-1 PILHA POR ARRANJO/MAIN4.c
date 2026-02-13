#include <stdio.h>
#include <stdlib.h>
#define MaxTam 5
typedef struct
{
    int idade[MaxTam];
    int topo;
} TipoPilha;
void inserir(TipoPilha *Pilha)
{
    if(Pilha->topo == MaxTam)
        printf("A pilha esta cheia\n");
    else
    {
        printf("Qual valor voce deseja inserir na pilha?\n");
        scanf("%d",&Pilha->idade[Pilha->topo]);
        Pilha->topo++;

    }
}
void media(TipoPilha *Pilha)
{
    float valor = 0, media = 0;
    if(Pilha->topo == 0)
        printf("A pilha esta vazia\n");
    else
    {
        for(int i = 0; i !=Pilha->topo; i++)
        {
            valor += Pilha->idade[i];
        }
        media = valor/Pilha->topo;
        printf("A media das idades e:%f\n",media);
    }

}
void maior_menor(TipoPilha *Pilha)
{
    int menor = 0, maior = 0;
    if(Pilha->topo == 0)
        printf("A pilha esta vazia\n");
    else
    {
        for(int i = 0; i<Pilha->topo; i++)
        {
            if(Pilha->idade[i]<Pilha->idade[menor])
                menor = i;
            if(Pilha->idade[i]>Pilha->idade[maior])
                maior = i;
        }
        printf("A maior idade da pilha e:%d\n",Pilha->idade[maior]);
        printf("A menor idade da pilha e:%d\n",Pilha->idade[menor]);
    }
}
int menu()
{
    int A = 0;
    printf("1-Inserir\n");
    printf("2-Tirar media da idade\n");
    printf("3-Maior e menor idade\n");
    printf("4-Sair\n");
    printf("Digite a opcao desejada\n");
    scanf("%d",&A);
    return A;
}
int main()
{
    TipoPilha Pilha;
    Pilha.topo = 0;
    int opcao = 0;
    do
    {
        opcao = menu();
        switch(opcao)
        {
        case 1:
            inserir(&Pilha);
            break;
        case 2:
            media(&Pilha);
            break;
        case 3:
            maior_menor(&Pilha);
            break;
        case 4:
            printf("Saindo...\n");
            break;
        default:
            printf("Valor invalido\n");
            break;
        }
        system("pause");
        system("cls");
    }
    while(opcao !=4);
}
