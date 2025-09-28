#include <stdio.h>
#include <string.h>

typedef struct
{
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

int main()
{

    Territorio territorios[5];

    printf("--- Cadastro de Territórios do Jogo War ---\n");
    printf("Por favor, informe os dados para 5 territórios.\n\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Território %d:\n", i + 1);

        printf("\n  Nome: ");
        scanf("%s", territorios[i].nome);

        printf("  Cor do exército (ex: Azul, Amarelo): ");
        scanf("%s", territorios[i].cor);
        printf("  Quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n");
    }

    printf("========= Territórios Cadastrados =========\n\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Território %d:\n", i + 1);
        printf(" - Nome: %s\n", territorios[i].nome);
        printf(" - Cor: %s\n", territorios[i].cor);
        printf(" - Tropas: %d\n", territorios[i].tropas);
        printf("\n");
    }

    return 0;
}