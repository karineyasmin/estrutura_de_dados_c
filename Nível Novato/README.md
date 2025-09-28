# WAR Estruturado — Cadastro de Territórios

Construa uma base de dados de territórios utilizando uma estrutura de dados composta.

---

## Objetivo

Criar uma `struct` chamada **Territorio** para armazenar informações como nome, cor do exército e quantidade de tropas. O sistema permitirá o cadastro de 5 territórios e exibirá seus dados logo após o preenchimento.

---

## Requisitos Funcionais

1. **Criação da struct**
   - Defina uma struct chamada `Territorio` com os campos:
     - `char nome[30]`
     - `char cor[10]`
     - `int tropas`
2. **Cadastro dos territórios**
   - Permita ao usuário cadastrar cinco territórios informando nome, cor do exército e número de tropas.
3. **Exibição dos dados**
   - Exiba as informações de todos os territórios registrados após o cadastro.

---

## Requisitos Não Funcionais

- **Usabilidade**
  - Interface de entrada simples e clara, com mensagens orientando o usuário.
- **Desempenho**
  - Exiba os dados logo após o cadastro, com tempo de resposta inferior a 2 segundos.
- **Documentação**
  - Comente o código explicando a criação da struct, entrada e exibição de dados.
- **Manutenibilidade**
  - Use nomes de variáveis e funções claros e representativos.

---

## Instruções Detalhadas

- **Bibliotecas necessárias**
  - Inclua: `stdio.h` e `string.h`.
- **Definição da struct**
  - Crie a struct `Territorio` com os campos mencionados.
- **Declaração de vetor de structs**
  - Crie um vetor para armazenar 5 estruturas do tipo `Territorio`.
- **Entrada dos dados**
  - Utilize um laço `for` para preencher os dados dos 5 territórios.
- **Exibição**
  - Após o cadastro, percorra o vetor e exiba os dados de cada território com formatação clara.

---

## Requisitos Técnicos Adicionais

- Use `scanf` para ler o nome e o número de tropas.
- Utilize `fgets` ou `scanf("%s", ...)` com cuidado para strings.
- Comente o código explicando a criação e uso da struct e a lógica do laço de entrada e saída.

---

## Comentários Adicionais

Este desafio introduz o conceito de structs como ferramenta para agrupar dados relacionados. Ao final, você entenderá como utilizar estruturas compostas para organizar informações e criar sistemas mais legíveis e escaláveis.