# Jogo de Batalha Naval - Nível Mestre

## Descrição
Este é um programa em C que implementa a terceira e final etapa do jogo de Batalha Naval, focando no posicionamento de navios em um tabuleiro 10x10, incluindo navios diagonais e habilidades especiais com áreas de efeito.

## Funcionalidades Implementadas

### 1. Representação do Tabuleiro
- **Tamanho**: Tabuleiro 10x10 (matriz bidimensional)
- **Inicialização**: Todas as posições são inicializadas com valor 0 (representando água)
- **Representação**: 
  - `0` = Água
  - `3` = Parte de um navio
  - `5` = Área afetada por habilidade

### 2. Posicionamento de Navios
- **Quantidade**: 4 navios
- **Tamanho**: Cada navio ocupa 3 posições
- **Orientação**: 
  - **Navio 1**: Horizontal (linha 2, coluna 1)
  - **Navio 2**: Vertical (linha 1, coluna 7)
  - **Navio 3**: Diagonal principal/crescente (linha 0, coluna 0)
  - **Navio 4**: Diagonal secundária/decrescente (linha 0, coluna 9)

### 3. Tipos de Orientação Suportados
- **Horizontal (0)**: Navio se estende da esquerda para a direita
- **Vertical (1)**: Navio se estende de cima para baixo
- **Diagonal Principal (2)**: Navio se estende na diagonal crescente (linha e coluna aumentam)
- **Diagonal Secundária (3)**: Navio se estende na diagonal decrescente (linha aumenta, coluna diminui)

### 4. Habilidades Especiais com Áreas de Efeito
- **Cone**: Área em forma de cone apontando para baixo
- **Cruz**: Área em forma de cruz com ponto de origem no centro
- **Octaedro**: Área em forma de losango (vista frontal de um octaedro)

### 5. Validações Implementadas
- **Coordenadas válidas**: Verifica se as coordenadas estão dentro dos limites do tabuleiro
- **Tamanho do navio**: Garante que o navio cabe completamente no tabuleiro
- **Sobreposição**: Evita que navios se sobreponham (incluindo diagonais)
- **Validação diagonal**: Verifica se navios diagonais não ultrapassam os limites
- **Limites de habilidade**: Garante que áreas de efeito permaneçam dentro do tabuleiro

### 6. Exibição do Tabuleiro
- **Formato**: Tabuleiro organizado com linhas e colunas numeradas
- **Legenda**: Explicação dos valores (0 = água, 3 = navio, 5 = área de habilidade)
- **Visualização**: Interface clara e organizada

## Como Compilar e Executar

### Compilação
```bash
gcc -o batalha_naval batalha_naval.c
```

### Execução
```bash
./batalha_naval
```

## Estrutura do Código

### Funções Principais

1. **`inicializarTabuleiro()`**
   - Inicializa o tabuleiro com água (valor 0)

2. **`coordenadasValidas()`**
   - Verifica se as coordenadas estão dentro dos limites

3. **`navioCabeNoTabuleiro()`**
   - Verifica se o navio cabe na posição especificada
   - Suporta 4 orientações: horizontal, vertical, diagonal principal e secundária

4. **`verificarSobreposicao()`**
   - Verifica se há sobreposição com outros navios
   - Inclui validação para navios diagonais

5. **`posicionarNavio()`**
   - Posiciona um navio no tabuleiro com todas as validações
   - Suporta posicionamento diagonal

6. **`criarHabilidadeCone()`**
   - Cria matriz de habilidade em forma de cone
   - Utiliza loops aninhados e condicionais

7. **`criarHabilidadeCruz()`**
   - Cria matriz de habilidade em forma de cruz
   - Utiliza loops aninhados e condicionais

8. **`criarHabilidadeOctaedro()`**
   - Cria matriz de habilidade em forma de octaedro (losango)
   - Utiliza loops aninhados e condicionais

9. **`aplicarHabilidade()`**
   - Aplica habilidade ao tabuleiro em coordenadas específicas
   - Verifica limites do tabuleiro

10. **`exibirHabilidade()`**
    - Exibe matriz de habilidade para debug

11. **`exibirTabuleiro()`**
    - Exibe o tabuleiro formatado no console

### Constantes Definidas
- `TAMANHO_TABULEIRO`: 10 (tamanho do tabuleiro)
- `TAMANHO_NAVIO`: 3 (tamanho de cada navio)
- `TAMANHO_HABILIDADE`: 5 (tamanho das matrizes de habilidade)

### Códigos de Orientação
- `0`: Horizontal
- `1`: Vertical  
- `2`: Diagonal principal (crescente)
- `3`: Diagonal secundária (decrescente)

### Códigos de Elementos
- `0`: Água
- `3`: Navio
- `5`: Área afetada por habilidade

## Saída Esperada

O programa exibirá:
1. Informações sobre o jogo (nível mestre)
2. Processo de inicialização do tabuleiro
3. Posicionamento de cada um dos 4 navios
4. Criação das 3 matrizes de habilidade
5. Exibição das matrizes de habilidade (debug)
6. Aplicação das habilidades ao tabuleiro
7. Tabuleiro final com navios e áreas de efeito

## Exemplo de Saída
```
=== JOGO DE BATALHA NAVAL - NIVEL MESTRE ===
Tabuleiro: 10x10 | Tamanho dos navios: 3
Habilidades: Cone, Cruz e Octaedro (5x5)

Inicializando tabuleiro com agua...
=== POSICIONAMENTO DOS NAVIOS ===
Posicionando navio 1 horizontalmente na linha 2, coluna 1
Navio 1 posicionado com sucesso!
Posicionando navio 2 verticalmente na linha 1, coluna 7
Navio 2 posicionado com sucesso!
Posicionando navio 3 na diagonal principal (crescente) na linha 0, coluna 0
Navio 3 posicionado com sucesso!
Posicionando navio 4 na diagonal secundaria (decrescente) na linha 0, coluna 9
Navio 4 posicionado com sucesso!

=== CRIACAO DAS HABILIDADES ===
Criando habilidade CONE...
Criando habilidade CRUZ...
Criando habilidade OCTAEDRO...

=== MATRIZ DE HABILIDADE: CONE ===
1 1 1 1 1 
0 1 1 1 0 
0 0 1 0 0 
0 0 0 0 0 
0 0 0 0 0 

=== MATRIZ DE HABILIDADE: CRUZ ===
0 0 1 0 0 
0 0 1 0 0 
1 1 1 1 1 
0 0 1 0 0 
0 0 1 0 0 

=== MATRIZ DE HABILIDADE: OCTAEDRO ===
0 0 1 0 0 
0 1 1 1 0 
1 1 1 1 1 
0 1 1 1 0 
0 0 1 0 0 

=== APLICACAO DAS HABILIDADES ===
Aplicando habilidade CONE na linha 4, coluna 2...
Aplicando habilidade CRUZ na linha 5, coluna 5...
Aplicando habilidade OCTAEDRO na linha 3, coluna 7...

=== RESULTADO FINAL ===
Todos os 4 navios foram posicionados com sucesso!
- Navio 1: Horizontal
- Navio 2: Vertical
- Navio 3: Diagonal principal (crescente)
- Navio 4: Diagonal secundaria (decrescente)

Todas as 3 habilidades foram aplicadas!
- CONE: linha 4, coluna 2
- CRUZ: linha 5, coluna 5
- OCTAEDRO: linha 3, coluna 7

=== TABULEIRO DE BATALHA NAVAL - NIVEL MESTRE ===
Legenda: 0 = Agua, 3 = Navio, 5 = Area de Habilidade

     0  1  2  3  4  5  6  7  8  9 
   +------------------------------+
 0 | 3  0  0  0  0  0  0  0  0  3 |
 1 | 0  3  0  0  0  0  0  3  0  0 |
 2 | 0  3  3  3  0  0  0  3  0  0 |
 3 | 0  0  0  0  0  0  0  5  0  0 |
 4 | 0  0  5  5  5  0  0  0  0  0 |
 5 | 0  0  0  0  0  5  5  5  0  0 |
 6 | 0  0  0  0  0  0  5  0  0  0 |
 7 | 0  0  0  0  0  0  0  0  0  0 |
 8 | 0  0  0  0  0  0  0  0  0  0 |
 9 | 0  0  0  0  0  0  0  0  0  0 |
   +------------------------------+

Programa concluido com sucesso!
```

## Melhorias do Nível Mestre

### Comparado ao Nível Aventureiro:
- ✅ **Habilidades especiais** com áreas de efeito
- ✅ **3 tipos de habilidade**: Cone, Cruz e Octaedro
- ✅ **Matrizes de habilidade** 5x5
- ✅ **Sobreposição de habilidades** no tabuleiro
- ✅ **Validação de limites** para áreas de efeito
- ✅ **Visualização avançada** com múltiplos elementos

### Características das Habilidades:
- **Cone**: Forma triangular apontando para baixo
- **Cruz**: Forma de cruz com centro no ponto de origem
- **Octaedro**: Forma de losango (vista frontal)

## Requisitos
- Compilador C (gcc recomendado)
- Sistema operacional compatível com C

## Próximos Passos
Este é o nível mestre do jogo. Os próximos níveis podem incluir:
- Lógica de ataques e acertos
- Interface com o usuário para entrada de coordenadas
- Diferentes tamanhos de navios
- Sistema de pontuação
- Interface gráfica
- Modo multiplayer
- Estratégias de IA para posicionamento
- Efeitos visuais das habilidades
- Sistema de cooldown para habilidades 