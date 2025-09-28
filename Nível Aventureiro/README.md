# WAR Estruturado — Interatividade e Ataques

Dê um grande passo no desenvolvimento do WAR estruturado, adicionando a funcionalidade de **ataque entre territórios**. Continue praticando e se preparando para o desafio final!

---

## Objetivo

Implementar a funcionalidade de **ataque entre territórios**. O sistema deve permitir que um jogador selecione um território como atacante e outro como defensor. O ataque será resolvido por meio de uma simulação com dados aleatórios, alterando o controle e as tropas do território atacado.

---

## Requisitos Funcionais

1. **Alocação dinâmica de territórios**
   - Utilize `calloc` ou `malloc` para alocar memória para um vetor de `struct Territorio` com tamanho informado pelo usuário.

2. **Simulação de ataques**
   - Crie a função:
     ```c
     void atacar(Territorio* atacante, Territorio* defensor)
     ```
     - Simula um ataque usando números aleatórios como dados de batalha.

3. **Atualização de dados**
   - O território defensor deve mudar de dono (cor do exército) se o atacante vencer, e suas tropas devem ser atualizadas.

4. **Exibição pós-ataque**
   - O sistema deve exibir os dados atualizados dos territórios após cada ataque.

---

## Requisitos Não Funcionais

- **Modularização**
  - Organize o código em funções distintas para cadastro, exibição, ataque e liberação de memória.
- **Uso de ponteiros**
  - Todos os acessos e modificações aos dados dos territórios devem ser feitos por ponteiros.
- **Gerenciamento de memória**
  - Libere toda memória alocada dinamicamente ao final do programa utilizando `free`.
- **Interface amigável**
  - O terminal deve orientar o jogador sobre quais territórios podem ser usados para atacar e defender, com mensagens claras.

---

## Instruções Detalhadas

- **Bibliotecas necessárias**
  - Inclua: `stdio.h`, `stdlib.h`, `string.h`, `time.h`.
- **Struct dos territórios**
  - Utilize:
    ```c
    typedef struct {
      char nome[30];
      char cor[10];
      int tropas;
    } Territorio;
    ```
- **Alocação de memória**
  - Peça ao usuário o número total de territórios e use `calloc` ou `malloc` para alocar esse vetor de forma dinâmica.
- **Função de ataque**
  - Implemente:
    ```c
    void atacar(Territorio* atacante, Territorio* defensor)
    ```
    - Utilize `rand()` para simular um dado de ataque (1 a 6) para cada lado.
    - Se o atacante vencer, transfira a cor e metade das tropas para o defensor. Se perder, o atacante perde uma tropa.
- **Liberação de memória**
  - Crie:
    ```c
    void liberarMemoria(Territorio* mapa)
    ```
    - Libere o espaço alocado.

---

## Requisitos Técnicos Adicionais

- Utilize `srand(time(NULL))` para garantir aleatoriedade nos dados de ataque.
- Valide as escolhas de ataque para que o jogador não ataque um território da própria cor.
- Use `free` corretamente ao final do programa.
- Comente o código explicando cada função e trecho importante.