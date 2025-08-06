# Instruções de Compilação - Batalha Naval (Nível Mestre)

## Opções de Compilação

### 1. Usando GCC (MinGW)
Se você tiver o GCC instalado:
```bash
gcc -o batalha_naval batalha_naval.c
./batalha_naval
```

### 2. Usando Visual Studio
Se você tiver o Visual Studio instalado:
```bash
cl batalha_naval.c
batalha_naval.exe
```

### 3. Instalando MinGW no Windows

#### Opção A: Usando Chocolatey
```bash
choco install mingw
```

#### Opção B: Download Manual
1. Acesse: https://www.mingw-w64.org/downloads/
2. Baixe o instalador
3. Execute e siga as instruções
4. Adicione o caminho do MinGW ao PATH do sistema

#### Opção C: Usando MSYS2
```bash
winget install --id=MSYS2.MSYS2
```
Depois de instalado, abra o MSYS2 e execute:
```bash
pacman -S mingw-w64-x86_64-gcc
```

### 4. Compiladores Online
Se não quiser instalar nada localmente, você pode usar:

- **OnlineGDB**: https://www.onlinegdb.com/
- **Replit**: https://replit.com/
- **CodeChef IDE**: https://www.codechef.com/ide

## Verificação da Instalação

Após instalar um compilador, verifique se está funcionando:
```bash
gcc --version
# ou
cl
```

## Execução do Programa

Após compilar com sucesso, execute:
```bash
# No Windows
batalha_naval.exe

# No Linux/Mac
./batalha_naval
```

## Estrutura de Arquivos

```
batalha_naval/
├── batalha_naval.c          # Código fonte principal (nível mestre)
├── README.md                # Documentação do projeto
├── INSTRUCOES_COMPILACAO.md # Este arquivo
├── EXEMPLO_SAIDA.txt        # Exemplo de saída
└── batalha_naval.exe        # Executável (após compilação)
```

## Novidades do Nível Mestre

### Funcionalidades Adicionadas:
- ✅ **Habilidades especiais** com áreas de efeito
- ✅ **3 tipos de habilidade**: Cone, Cruz e Octaedro
- ✅ **Matrizes de habilidade** 5x5
- ✅ **Sobreposição de habilidades** no tabuleiro
- ✅ **Validação de limites** para áreas de efeito
- ✅ **Visualização avançada** com múltiplos elementos

### Tipos de Navios:
1. **Navio 1**: Horizontal
2. **Navio 2**: Vertical  
3. **Navio 3**: Diagonal principal (crescente)
4. **Navio 4**: Diagonal secundária (decrescente)

### Tipos de Habilidades:
1. **CONE**: Forma triangular apontando para baixo
2. **CRUZ**: Forma de cruz com centro no ponto de origem
3. **OCTAEDRO**: Forma de losango (vista frontal)

### Elementos no Tabuleiro:
- `0`: Água
- `3`: Navio
- `5`: Área afetada por habilidade

## Solução de Problemas

### Erro: "gcc não é reconhecido"
- Instale o MinGW ou configure o PATH corretamente

### Erro: "cl não é reconhecido"
- Instale o Visual Studio ou configure o Developer Command Prompt

### Erro de compilação
- Verifique se o código está completo
- Certifique-se de que todas as bibliotecas estão incluídas

### Erro de posicionamento de navios diagonais
- Verifique se as coordenadas estão corretas
- Certifique-se de que os navios não se sobrepõem
- Confirme que os navios diagonais cabem no tabuleiro

### Erro de aplicação de habilidades
- Verifique se as coordenadas de origem estão dentro dos limites
- Confirme que as matrizes de habilidade foram criadas corretamente
- Verifique se a sobreposição está funcionando

## Testando o Programa

Após compilar e executar, você deve ver:
1. Mensagem de boas-vindas do nível mestre
2. Posicionamento de 4 navios (2 normais + 2 diagonais)
3. Criação das 3 matrizes de habilidade
4. Exibição das matrizes de habilidade (debug)
5. Aplicação das habilidades ao tabuleiro
6. Tabuleiro final com navios e áreas de efeito
7. Confirmação de sucesso

## Estrutura das Habilidades

### Matriz CONE (5x5):
```
1 1 1 1 1 
0 1 1 1 0 
0 0 1 0 0 
0 0 0 0 0 
0 0 0 0 0 
```

### Matriz CRUZ (5x5):
```
0 0 1 0 0 
0 0 1 0 0 
1 1 1 1 1 
0 0 1 0 0 
0 0 1 0 0 
```

### Matriz OCTAEDRO (5x5):
```
0 0 1 0 0 
0 1 1 1 0 
1 1 1 1 1 
0 1 1 1 0 
0 0 1 0 0 
```

## Próximos Passos

Após conseguir compilar e executar o programa:
1. Teste diferentes posições de navios
2. Modifique o tamanho do tabuleiro
3. Adicione mais navios
4. Implemente a lógica de ataques
5. Adicione interface com o usuário
6. Implemente diferentes tamanhos de navios
7. Adicione efeitos visuais das habilidades
8. Implemente sistema de cooldown 