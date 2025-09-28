#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MISSAO "Conquistar 2 territórios amarelos"

typedef struct
{
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

void cadastrarTerritorios(Territorio *mapa, int n)
{
    printf("--- Cadastro de Territórios do Jogo War ---\n");
    for (int i = 0; i < n; i++)
    {
        printf("Território %d:\n", i + 1);
        printf("  Nome: ");
        scanf("%29s", mapa[i].nome);
        printf("  Cor do exército (ex: Azul, Amarelo): ");
        scanf("%9s", mapa[i].cor);
        printf("  Quantidade de tropas: ");
        scanf("%d", &mapa[i].tropas);
        printf("\n");
    }
}

void exibirTerritorios(Territorio *mapa, int n)
{
    printf("+-----+------------------------------+-----------+--------+\n");
    printf("| Nº  | Nome                         | Cor       | Tropas |\n");
    printf("+-----+------------------------------+-----------+--------+\n");
    for (int i = 0; i < n; i++)
    {
        printf("| %3d | %-28s | %-9s | %6d |\n", i + 1, mapa[i].nome, mapa[i].cor, mapa[i].tropas);
    }
    printf("+-----+------------------------------+-----------+--------+\n");
}

void atacar(Territorio *mapa, int n)
{
    int i_atacante, i_defensor;
    printf("\nEscolha o território atacante (1 a %d, 0 para voltar): ", n);
    scanf("%d", &i_atacante);
    if (i_atacante == 0)
        return;
    printf("Escolha o território defensor (1 a %d, 0 para voltar): ", n);
    scanf("%d", &i_defensor);
    if (i_defensor == 0)
        return;
    if (i_atacante < 1 || i_atacante > n || i_defensor < 1 || i_defensor > n || i_atacante == i_defensor)
    {
        printf("Índice inválido.\n");
        return;
    }
    if (strcmp(mapa[i_atacante - 1].cor, mapa[i_defensor - 1].cor) == 0)
    {
        printf("Não pode atacar um território da mesma cor!\n");
        return;
    }
    int dado_atacante = (rand() % 6) + 1;
    int dado_defensor = (rand() % 6) + 1;
    printf("\nAtaque: %s (%s) [%d tropas] vs %s (%s) [%d tropas]\n", mapa[i_atacante - 1].nome, mapa[i_atacante - 1].cor, mapa[i_atacante - 1].tropas, mapa[i_defensor - 1].nome, mapa[i_defensor - 1].cor, mapa[i_defensor - 1].tropas);
    printf("Dado atacante: %d | Dado defensor: %d\n", dado_atacante, dado_defensor);
    if (dado_atacante > dado_defensor)
    {
        printf("O atacante venceu! O território %s muda de dono.\n", mapa[i_defensor - 1].nome);
        strcpy(mapa[i_defensor - 1].cor, mapa[i_atacante - 1].cor);
        mapa[i_defensor - 1].tropas = mapa[i_atacante - 1].tropas / 2;
    }
    else
    {
        printf("O defensor resistiu! O atacante perde uma tropa.\n");
        if (mapa[i_atacante - 1].tropas > 1)
            mapa[i_atacante - 1].tropas--;
    }
    exibirTerritorios(mapa, n);
    printf("Pressione ENTER para continuar...");
    while (getchar() != '\n')
        ;
    getchar();
}

void verificarMissao()
{
    printf("\n=== Missão Atual ===\n");
    printf("%s\n", MISSAO);
    printf("===================\n");
}

void liberarMemoria(Territorio *mapa)
{
    free(mapa);
}

int main()
{
    srand(time(NULL));
    int n, opcao;
    printf("Informe o número de territórios: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Número inválido.\n");
        return 1;
    }
    Territorio *mapa = (Territorio *)calloc(n, sizeof(Territorio));
    if (!mapa)
    {
        printf("Erro ao alocar memória.\n");
        return 1;
    }
    cadastrarTerritorios(mapa, n);
    exibirTerritorios(mapa, n);
    while (1)
    {
        printf("\n==============================\n");
        verificarMissao();
        printf("==============================\n");
        printf("Menu de Ações:\n");
        printf("  1 - Atacar\n");
        printf("  2 - Verificar missão\n");
        printf("  0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);
        if (opcao == 0)
            break;
        else if (opcao == 1)
            atacar(mapa, n);
        else if (opcao == 2)
            verificarMissao();
        else
            printf("Opção inválida!\n");
    }
    liberarMemoria(mapa);
    printf("Memória liberada. Fim do programa.\n");
    return 0;
}
