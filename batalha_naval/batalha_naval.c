#include <stdio.h>
#include <stdlib.h>

#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3
#define TAMANHO_HABILIDADE 5

// Função para inicializar o tabuleiro com água (valor 0)
void inicializarTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    int i, j;
    
    printf("Inicializando tabuleiro com agua...\n");
    
    // Percorre todas as posições do tabuleiro
    for (i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiro[i][j] = 0; // 0 representa água
        }
    }
}

// Função para verificar se as coordenadas estão dentro dos limites do tabuleiro
int coordenadasValidas(int linha, int coluna) {
    return (linha >= 0 && linha < TAMANHO_TABULEIRO && 
            coluna >= 0 && coluna < TAMANHO_TABULEIRO);
}

// Função para verificar se o navio cabe no tabuleiro na orientação especificada
int navioCabeNoTabuleiro(int linha, int coluna, int orientacao) {
    if (orientacao == 0) { // Horizontal
        return (coluna + TAMANHO_NAVIO - 1 < TAMANHO_TABULEIRO);
    } else if (orientacao == 1) { // Vertical
        return (linha + TAMANHO_NAVIO - 1 < TAMANHO_TABULEIRO);
    } else if (orientacao == 2) { // Diagonal principal (crescente)
        return (linha + TAMANHO_NAVIO - 1 < TAMANHO_TABULEIRO && 
                coluna + TAMANHO_NAVIO - 1 < TAMANHO_TABULEIRO);
    } else if (orientacao == 3) { // Diagonal secundária (decrescente)
        return (linha + TAMANHO_NAVIO - 1 < TAMANHO_TABULEIRO && 
                coluna - TAMANHO_NAVIO + 1 >= 0);
    }
    return 0;
}

// Função para verificar se há sobreposição de navios
int verificarSobreposicao(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                         int linha, int coluna, int orientacao) {
    int i;
    
    if (orientacao == 0) { // Horizontal
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[linha][coluna + i] != 0) {
                return 1; // Há sobreposição
            }
        }
    } else if (orientacao == 1) { // Vertical
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[linha + i][coluna] != 0) {
                return 1; // Há sobreposição
            }
        }
    } else if (orientacao == 2) { // Diagonal principal (crescente)
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[linha + i][coluna + i] != 0) {
                return 1; // Há sobreposição
            }
        }
    } else if (orientacao == 3) { // Diagonal secundária (decrescente)
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            if (tabuleiro[linha + i][coluna - i] != 0) {
                return 1; // Há sobreposição
            }
        }
    }
    
    return 0; // Não há sobreposição
}

// Função para posicionar um navio no tabuleiro
int posicionarNavio(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO], 
                   int linha, int coluna, int orientacao, int numeroNavio) {
    
    // Validação das coordenadas
    if (!coordenadasValidas(linha, coluna)) {
        printf("Erro: Coordenadas invalidas para o navio %d\n", numeroNavio);
        return 0;
    }
    
    // Validação se o navio cabe no tabuleiro
    if (!navioCabeNoTabuleiro(linha, coluna, orientacao)) {
        printf("Erro: Navio %d nao cabe no tabuleiro na posicao especificada\n", numeroNavio);
        return 0;
    }
    
    // Validação de sobreposição
    if (verificarSobreposicao(tabuleiro, linha, coluna, orientacao)) {
        printf("Erro: Navio %d sobrepoe outro navio existente\n", numeroNavio);
        return 0;
    }
    
    // Posicionamento do navio
    int i;
    if (orientacao == 0) { // Horizontal
        printf("Posicionando navio %d horizontalmente na linha %d, coluna %d\n", 
               numeroNavio, linha, coluna);
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[linha][coluna + i] = 3; // 3 representa parte do navio
        }
    } else if (orientacao == 1) { // Vertical
        printf("Posicionando navio %d verticalmente na linha %d, coluna %d\n", 
               numeroNavio, linha, coluna);
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[linha + i][coluna] = 3; // 3 representa parte do navio
        }
    } else if (orientacao == 2) { // Diagonal principal (crescente)
        printf("Posicionando navio %d na diagonal principal (crescente) na linha %d, coluna %d\n", 
               numeroNavio, linha, coluna);
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[linha + i][coluna + i] = 3; // 3 representa parte do navio
        }
    } else if (orientacao == 3) { // Diagonal secundária (decrescente)
        printf("Posicionando navio %d na diagonal secundaria (decrescente) na linha %d, coluna %d\n", 
               numeroNavio, linha, coluna);
        for (i = 0; i < TAMANHO_NAVIO; i++) {
            tabuleiro[linha + i][coluna - i] = 3; // 3 representa parte do navio
        }
    }
    
    return 1; // Navio posicionado com sucesso
}

// Função para criar matriz de habilidade em forma de cone
void criarHabilidadeCone(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    int i, j;
    int centro = TAMANHO_HABILIDADE / 2;
    
    printf("Criando habilidade CONE...\n");
    
    // Inicializa a matriz com zeros
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            habilidade[i][j] = 0;
        }
    }
    
    // Cria o padrão de cone (apontando para baixo)
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Calcula a largura da linha baseada na posição vertical
            int larguraMaxima = i + 1;
            int distanciaDoCentro = abs(j - centro);
            
            // Se a posição está dentro da largura da linha atual
            if (distanciaDoCentro <= larguraMaxima / 2) {
                habilidade[i][j] = 1;
            }
        }
    }
}

// Função para criar matriz de habilidade em forma de cruz
void criarHabilidadeCruz(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    int i, j;
    int centro = TAMANHO_HABILIDADE / 2;
    
    printf("Criando habilidade CRUZ...\n");
    
    // Inicializa a matriz com zeros
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            habilidade[i][j] = 0;
        }
    }
    
    // Cria o padrão de cruz
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            // Linha horizontal (centro)
            if (i == centro) {
                habilidade[i][j] = 1;
            }
            // Linha vertical (centro)
            else if (j == centro) {
                habilidade[i][j] = 1;
            }
        }
    }
}

// Função para criar matriz de habilidade em forma de octaedro (losango)
void criarHabilidadeOctaedro(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE]) {
    int i, j;
    int centro = TAMANHO_HABILIDADE / 2;
    
    printf("Criando habilidade OCTAEDRO...\n");
    
    // Inicializa a matriz com zeros
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            habilidade[i][j] = 0;
        }
    }
    
    // Cria o padrão de octaedro (losango)
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            int distanciaVertical = abs(i - centro);
            int distanciaHorizontal = abs(j - centro);
            
            // Calcula a largura máxima para cada linha
            int larguraMaxima;
            if (i <= centro) {
                // Metade superior do losango
                larguraMaxima = centro - distanciaVertical;
            } else {
                // Metade inferior do losango
                larguraMaxima = centro - (TAMANHO_HABILIDADE - 1 - i);
            }
            
            // Se a posição está dentro da largura calculada
            if (distanciaHorizontal <= larguraMaxima) {
                habilidade[i][j] = 1;
            }
        }
    }
}

// Função para aplicar habilidade ao tabuleiro
void aplicarHabilidade(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO],
                      int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE],
                      int linhaOrigem, int colunaOrigem, char* nomeHabilidade) {
    int i, j;
    int offset = TAMANHO_HABILIDADE / 2;
    
    printf("Aplicando habilidade %s na linha %d, coluna %d...\n", 
           nomeHabilidade, linhaOrigem, colunaOrigem);
    
    // Aplica a habilidade ao tabuleiro
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            int linhaTabuleiro = linhaOrigem - offset + i;
            int colunaTabuleiro = colunaOrigem - offset + j;
            
            // Verifica se a posição está dentro dos limites do tabuleiro
            if (coordenadasValidas(linhaTabuleiro, colunaTabuleiro)) {
                // Se a habilidade afeta esta posição
                if (habilidade[i][j] == 1) {
                    // Marca a área afetada (valor 5)
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5;
                }
            }
        }
    }
}

// Função para exibir uma matriz de habilidade (para debug)
void exibirHabilidade(int habilidade[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE], char* nome) {
    int i, j;
    
    printf("\n=== MATRIZ DE HABILIDADE: %s ===\n", nome);
    for (i = 0; i < TAMANHO_HABILIDADE; i++) {
        for (j = 0; j < TAMANHO_HABILIDADE; j++) {
            printf("%d ", habilidade[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Função para exibir o tabuleiro
void exibirTabuleiro(int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO]) {
    int i, j;
    
    printf("\n=== TABULEIRO DE BATALHA NAVAL - NIVEL MESTRE ===\n");
    printf("Legenda: 0 = Agua, 3 = Navio, 5 = Area de Habilidade\n\n");
    
    // Cabeçalho com números das colunas
    printf("    ");
    for (j = 0; j < TAMANHO_TABULEIRO; j++) {
        printf("%2d ", j);
    }
    printf("\n");
    
    // Linha separadora
    printf("   +");
    for (j = 0; j < TAMANHO_TABULEIRO; j++) {
        printf("---");
    }
    printf("+\n");
    
    // Conteúdo do tabuleiro
    for (i = 0; i < TAMANHO_TABULEIRO; i++) {
        printf("%2d |", i); // Número da linha
        
        for (j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf(" %d ", tabuleiro[i][j]);
        }
        
        printf("|\n");
    }
    
    // Linha separadora final
    printf("   +");
    for (j = 0; j < TAMANHO_TABULEIRO; j++) {
        printf("---");
    }
    printf("+\n\n");
}

int main() {
    // Declaração do tabuleiro
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    
    // Declaração das matrizes de habilidade
    int habilidadeCone[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int habilidadeCruz[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    int habilidadeOctaedro[TAMANHO_HABILIDADE][TAMANHO_HABILIDADE];
    
    printf("=== JOGO DE BATALHA NAVAL - NIVEL MESTRE ===\n");
    printf("Tabuleiro: %dx%d | Tamanho dos navios: %d\n", 
           TAMANHO_TABULEIRO, TAMANHO_TABULEIRO, TAMANHO_NAVIO);
    printf("Habilidades: Cone, Cruz e Octaedro (%dx%d)\n\n", 
           TAMANHO_HABILIDADE, TAMANHO_HABILIDADE);
    
    // Inicialização do tabuleiro
    inicializarTabuleiro(tabuleiro);
    
    // Coordenadas dos navios (definidas diretamente no código)
    // Navio 1: Horizontal na linha 2, coluna 1
    int linhaNavio1 = 2;
    int colunaNavio1 = 1;
    int orientacaoNavio1 = 0; // 0 = Horizontal, 1 = Vertical, 2 = Diagonal principal, 3 = Diagonal secundária
    
    // Navio 2: Vertical na linha 1, coluna 7
    int linhaNavio2 = 1;
    int colunaNavio2 = 7;
    int orientacaoNavio2 = 1; // Vertical
    
    // Navio 3: Diagonal principal (crescente) na linha 0, coluna 0
    int linhaNavio3 = 0;
    int colunaNavio3 = 0;
    int orientacaoNavio3 = 2; // Diagonal principal
    
    // Navio 4: Diagonal secundária (decrescente) na linha 0, coluna 9
    int linhaNavio4 = 0;
    int colunaNavio4 = 9;
    int orientacaoNavio4 = 3; // Diagonal secundária
    
    printf("=== POSICIONAMENTO DOS NAVIOS ===\n");
    
    // Posicionamento do primeiro navio (horizontal)
    if (posicionarNavio(tabuleiro, linhaNavio1, colunaNavio1, orientacaoNavio1, 1)) {
        printf("Navio 1 posicionado com sucesso!\n");
    } else {
        printf("Falha ao posicionar navio 1\n");
        return 1;
    }
    
    // Posicionamento do segundo navio (vertical)
    if (posicionarNavio(tabuleiro, linhaNavio2, colunaNavio2, orientacaoNavio2, 2)) {
        printf("Navio 2 posicionado com sucesso!\n");
    } else {
        printf("Falha ao posicionar navio 2\n");
        return 1;
    }
    
    // Posicionamento do terceiro navio (diagonal principal)
    if (posicionarNavio(tabuleiro, linhaNavio3, colunaNavio3, orientacaoNavio3, 3)) {
        printf("Navio 3 posicionado com sucesso!\n");
    } else {
        printf("Falha ao posicionar navio 3\n");
        return 1;
    }
    
    // Posicionamento do quarto navio (diagonal secundária)
    if (posicionarNavio(tabuleiro, linhaNavio4, colunaNavio4, orientacaoNavio4, 4)) {
        printf("Navio 4 posicionado com sucesso!\n");
    } else {
        printf("Falha ao posicionar navio 4\n");
        return 1;
    }
    
    printf("\n=== CRIACAO DAS HABILIDADES ===\n");
    
    // Criação das matrizes de habilidade
    criarHabilidadeCone(habilidadeCone);
    criarHabilidadeCruz(habilidadeCruz);
    criarHabilidadeOctaedro(habilidadeOctaedro);
    
    // Exibição das matrizes de habilidade (para debug)
    exibirHabilidade(habilidadeCone, "CONE");
    exibirHabilidade(habilidadeCruz, "CRUZ");
    exibirHabilidade(habilidadeOctaedro, "OCTAEDRO");
    
    printf("=== APLICACAO DAS HABILIDADES ===\n");
    
    // Coordenadas de origem das habilidades
    int linhaCone = 4;
    int colunaCone = 2;
    
    int linhaCruz = 5;
    int colunaCruz = 5;
    
    int linhaOctaedro = 3;
    int colunaOctaedro = 7;
    
    // Aplicação das habilidades ao tabuleiro
    aplicarHabilidade(tabuleiro, habilidadeCone, linhaCone, colunaCone, "CONE");
    aplicarHabilidade(tabuleiro, habilidadeCruz, linhaCruz, colunaCruz, "CRUZ");
    aplicarHabilidade(tabuleiro, habilidadeOctaedro, linhaOctaedro, colunaOctaedro, "OCTAEDRO");
    
    printf("\n=== RESULTADO FINAL ===\n");
    printf("Todos os 4 navios foram posicionados com sucesso!\n");
    printf("- Navio 1: Horizontal\n");
    printf("- Navio 2: Vertical\n");
    printf("- Navio 3: Diagonal principal (crescente)\n");
    printf("- Navio 4: Diagonal secundaria (decrescente)\n");
    printf("\nTodas as 3 habilidades foram aplicadas!\n");
    printf("- CONE: linha %d, coluna %d\n", linhaCone, colunaCone);
    printf("- CRUZ: linha %d, coluna %d\n", linhaCruz, colunaCruz);
    printf("- OCTAEDRO: linha %d, coluna %d\n", linhaOctaedro, colunaOctaedro);
    
    // Exibição do tabuleiro final
    exibirTabuleiro(tabuleiro);
    
    printf("Programa concluido com sucesso!\n");
    return 0;
} 