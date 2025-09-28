#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct
{
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

void cadastrarTerritorios(Territorio *mapa, int num_territorios);
void exibirTerritorios(Territorio *mapa, int num_territorios);
void atacar(Territorio *atacante, Territorio *defensor);
void liberarMemoria(Territorio *mapa);

int main()
{
    srand(time(NULL));

    int num_territorios;

    printf("--- WAR Estruturado: Simulação de Batalha ---\n");
    printf("Quantos territórios você deseja cadastrar? ");
    scanf("%d", &num_territorios);

    Territorio *mapa = (Territorio *)calloc(num_territorios, sizeof(Territorio));

    if (mapa == NULL)
    {
        printf("Erro ao alocar memória. Encerrando o programa.\n");
        return 1;
    }

    cadastrarTerritorios(mapa, num_territorios);

    printf("\n--- Territórios Atualmente no Mapa ---\n");
    exibirTerritorios(mapa, num_territorios);

    char continuar = 's';
    while (1)
    {
        int atacante_idx, defensor_idx;
        printf("\n--- Início da Batalha ---\n");
        printf("Escolha os territórios pelo seu número (1 a %d). Digite 0 para sair.\n", num_territorios);
        while (1)
        {
            printf("Digite o número do território atacante (0 para sair): ");
            scanf("%d", &atacante_idx);
            if (atacante_idx == 0)
            {
                liberarMemoria(mapa);
                printf("\nPrograma encerrado. Memória liberada.\n");
                return 0;
            }
            printf("Digite o número do território defensor (0 para sair): ");
            scanf("%d", &defensor_idx);
            if (defensor_idx == 0)
            {
                liberarMemoria(mapa);
                printf("\nPrograma encerrado. Memória liberada.\n");
                return 0;
            }
            if (atacante_idx < 1 || atacante_idx > num_territorios || defensor_idx < 1 || defensor_idx > num_territorios || atacante_idx == defensor_idx)
            {
                printf("Escolhas inválidas. Tente novamente.\n");
            }
            else if (strcmp(mapa[atacante_idx - 1].cor, mapa[defensor_idx - 1].cor) == 0)
            {
                printf("Você não pode atacar um território da sua própria cor! Tente novamente.\n");
            }
            else
            {
                break;
            }
        }
        atacar(&mapa[atacante_idx - 1], &mapa[defensor_idx - 1]);
        printf("\n--- Mapa Após a Batalha ---\n");
        exibirTerritorios(mapa, num_territorios);
        printf("Pressione ENTER para o próximo turno...");
        getchar();
        getchar();
    }
}

/**
 * @brief Preenche os dados de um vetor de territórios.
 * * @param mapa Ponteiro para o vetor de structs Territorio.
 * @param num_territorios O número total de territórios a serem cadastrados.
 */
void cadastrarTerritorios(Territorio *mapa, int num_territorios)
{
    printf("\n--- Cadastro dos Territórios ---\n");
    for (int i = 0; i < num_territorios; i++)
    {
        printf("Território %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %s", mapa[i].nome);
        printf("  Cor: ");
        scanf(" %s", mapa[i].cor);
        printf("  Tropas: ");
        scanf("%d", &mapa[i].tropas);
        printf("\n");
    }
}

/**
 * @brief Exibe os dados de todos os territórios no mapa.
 * * @param mapa Ponteiro para o vetor de structs Territorio.
 * @param num_territorios O número total de territórios.
 */
void exibirTerritorios(Territorio *mapa, int num_territorios)
{
    for (int i = 0; i < num_territorios; i++)
    {
        printf("  Território %d: %s\n", i + 1, mapa[i].nome);
        printf("    Cor: %s\n", mapa[i].cor);
        printf("    Tropas: %d\n", mapa[i].tropas);
        printf("\n");
    }
}

/**
 * @brief Simula um ataque entre dois territórios.
 * * @param atacante Ponteiro para a struct do território atacante.
 * @param defensor Ponteiro para a struct do território defensor.
 */
void atacar(Territorio *atacante, Territorio *defensor)
{
    printf("\n--- Simulação de Ataque ---\n");
    printf("%s (%s) ataca %s (%s)!\n", atacante->nome, atacante->cor, defensor->nome, defensor->cor);

    int dado_atacante = (rand() % 6) + 1;
    int dado_defensor = (rand() % 6) + 1;

    printf("  Dado do atacante: %d\n", dado_atacante);
    printf("  Dado do defensor: %d\n", dado_defensor);

    if (dado_atacante > dado_defensor)
    {
        printf("O ataque foi um sucesso! %s conquistou %s.\n", atacante->nome, defensor->nome);

        strcpy(defensor->cor, atacante->cor);
        int tropas_transferidas = atacante->tropas / 2;
        defensor->tropas = tropas_transferidas;
        atacante->tropas -= tropas_transferidas;
    }
    else
    {
        printf("O ataque falhou. %s se defendeu com sucesso.\n", defensor->nome);
        atacante->tropas--;
        if (atacante->tropas < 0)
        {
            atacante->tropas = 0;
        }
    }
}

/**
 * @brief Libera a memória alocada dinamicamente.
 * * @param mapa Ponteiro para o vetor de structs a ser liberado.
 */
void liberarMemoria(Territorio *mapa)
{
    free(mapa);
    mapa = NULL;
}