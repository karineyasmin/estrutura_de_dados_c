# WAR Estruturado — Missão Estratégica

Este é o desafio final do WAR estruturado! Coloque em prática tudo o que você aprendeu e mostre suas habilidades de programação.

---

## Objetivo

Implementar a funcionalidade de **missões estratégicas individuais** para cada jogador. Cada jogador recebe, no início do jogo, uma missão sorteada automaticamente entre diversas descrições pré-definidas, armazenadas em um vetor de strings. A missão será consultada durante o jogo para verificar se a condição de vitória foi atingida.

---

## Requisitos Funcionais

1. **Criação do vetor de missões**
   - Declare um vetor de strings com pelo menos cinco descrições diferentes de missões estratégicas.
     - Exemplo: `Conquistar 3 territórios seguidos`, `Eliminar todas as tropas da cor vermelha`, etc.

2. **Sorteio da missão**
   - Implemente a função:
     ```c
     void atribuirMissao(char* destino, char* missoes[], int totalMissoes)
     ```
     - Sorteia uma missão e copia para a variável do jogador usando `strcpy`.

3. **Armazenamento e acesso**
   - A missão de cada jogador deve ser armazenada dinamicamente utilizando `malloc`.

4. **Verificação da missão**
   - Implemente a função:
     ```c
     int verificarMissao(char* missao, Territorio* mapa, int tamanho)
     ```
     - Avalia se a missão do jogador foi cumprida (crie uma lógica simples inicial).

5. **Exibição condicional**
   - Ao final de cada turno, verifique se algum jogador cumpriu sua missão e declare o vencedor.

---

## Requisitos Não Funcionais

- **Modularização**
  - Divida o código em funções específicas:
    - `atribuirMissao`, `verificarMissao`, `exibirMissao`, `atacar`, `exibirMapa`, `liberarMemoria`, `main`.
- **Uso de ponteiros**
  - Manipule as missões dos jogadores por meio de ponteiros.
- **Passagem por valor e referência**
  - Passe a missão por valor para exibição e por referência para atribuição e verificação.
- **Interface intuitiva**
  - Exiba a missão ao jogador apenas uma vez (no início) e verifique silenciosamente se ela foi cumprida ao longo da execução.

---

## Instruções Detalhadas

- **Bibliotecas necessárias**
  - Inclua: `stdio.h`, `stdlib.h`, `string.h`, `time.h`.
- **Estrutura dos territórios**
  - Utilize a struct:
    ```c
    typedef struct {
      char nome[30];
      char cor[10];
      int tropas;
    } Territorio;
    ```
- **Alocação de memória**
  - Use `calloc` ou `malloc` para alocar os vetores de territórios e armazenar a missão de cada jogador.
- **Função de ataque**
  - Implemente:
    ```c
    void atacar(Territorio* atacante, Territorio* defensor)
    ```
    - Use `rand()` para simular rolagem de dados (valores entre 1 e 6).
    - Se o atacante vencer, transfira a cor e metade das tropas para o defensor. Caso contrário, o atacante perde uma tropa.
- **Liberação de memória**
  - Implemente:
    ```c
    void liberarMemoria(...)
    ```
    - Libere toda a memória alocada dinamicamente (territórios e missões).

---

## Requisitos Técnicos Adicionais

- Use `srand(time(NULL))` para gerar números aleatórios.
- Valide os ataques para que o jogador só possa atacar territórios inimigos.
- Utilize `free()` ao final para evitar vazamentos de memória.
- Comente o código explicando o papel de cada função e lógica importante.

---

## Comentários Adicionais

Com a introdução das missões estratégicas, este desafio aproxima ainda mais o sistema WAR estruturado da lógica original do jogo. Ele promove a prática de modularização, uso de ponteiros, alocação dinâmica de memória e simulação de regras de vitória baseadas em condições específicas. Trata-se de um excelente exercício para integrar diversos conceitos fundamentais da linguagem C em um projeto envolvente e gamificado.