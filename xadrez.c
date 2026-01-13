/**
 * ============================================================================
 * ARQUIVO: xadrez.c
 * PROPÓSITO: Simulação do movimento de peças de xadrez
 * AUTOR: Estudante de Programação
 * DATA: Janeiro/2026
 * DESCRIÇÃO: 
 *   Programa que simula o movimento de três peças do xadrez (Torre, Bispo 
 *   e Rainha). Cada peça utiliza uma estrutura de repetição diferente 
 *   (for, while e do-while) para demonstrar suas trajetórias no tabuleiro.
 * ============================================================================
 */

#include <stdio.h>

/* Constantes de configuração */
#define CASAS_TORRE     5  /* Torre se move 5 casas para a direita */
#define CASAS_BISPO     5  /* Bispo se move 5 casas na diagonal */
#define CASAS_RAINHA    8  /* Rainha se move 8 casas para a esquerda */

/* Protótipos de funções */
void mover_torre(int quantidade_casas);
void mover_bispo(int quantidade_casas);
void mover_rainha(int quantidade_casas);
void exibir_cabecalho(void);
void exibir_rodape(void);

/**
 * FUNÇÃO: mover_torre()
 * PROPÓSITO: Simula o movimento da Torre usando estrutura FOR
 * PARÂMETROS: quantidade_casas - número de casas a se mover
 * RETORNO: void
 * OBSERVAÇÕES: 
 *   - Torre move em linha reta (horizontal ou vertical)
 *   - Neste caso, move para a direita
 *   - Utiliza estrutura de repetição FOR
 */
void mover_torre(int quantidade_casas) {
    printf("--- MOVIMENTO DA TORRE ---\n");
    printf("Logica: Estrutura FOR\n");
    printf("Direcao: Para a direita (%d casas)\n\n", quantidade_casas);
    
    /* Estrutura FOR: incrementa contador até atingir quantidade de casas */
    for (int casa_atual = 1; casa_atual <= quantidade_casas; casa_atual++) {
        printf("Direita\n");
    }
    
    printf("\n");
}

/**
 * FUNÇÃO: mover_bispo()
 * PROPÓSITO: Simula o movimento do Bispo usando estrutura WHILE
 * PARÂMETROS: quantidade_casas - número de casas a se mover
 * RETORNO: void
 * OBSERVAÇÕES:
 *   - Bispo move na diagonal
 *   - Neste caso, move na diagonal cima-direita
 *   - Utiliza estrutura de repetição WHILE
 */
void mover_bispo(int quantidade_casas) {
    printf("--- MOVIMENTO DO BISPO ---\n");
    printf("Logica: Estrutura WHILE\n");
    printf("Direcao: Diagonal cima-direita (%d casas)\n\n", quantidade_casas);
    
    int contador_bispo = 1;  /* Inicializa contador para o while */
    
    /* Estrutura WHILE: verifica condição antes de cada iteração */
    while (contador_bispo <= quantidade_casas) {
        printf("Cima, Direita\n");
        contador_bispo++;
    }
    
    printf("\n");
}

/**
 * FUNÇÃO: mover_rainha()
 * PROPÓSITO: Simula o movimento da Rainha usando estrutura DO-WHILE
 * PARÂMETROS: quantidade_casas - número de casas a se mover
 * RETORNO: void
 * OBSERVAÇÕES:
 *   - Rainha move em todas as direções
 *   - Neste caso, move para a esquerda
 *   - Utiliza estrutura de repetição DO-WHILE
 */
void mover_rainha(int quantidade_casas) {
    printf("--- MOVIMENTO DA RAINHA ---\n");
    printf("Logica: Estrutura DO-WHILE\n");
    printf("Direcao: Para a esquerda (%d casas)\n\n", quantidade_casas);
    
    int contador_rainha = 1;  /* Inicializa contador para o do-while */
    
    /* Estrutura DO-WHILE: executa pelo menos uma vez, depois verifica condição */
    do {
        printf("Esquerda\n");
        contador_rainha++;
    } while (contador_rainha <= quantidade_casas);
    
    printf("\n");
}

/**
 * FUNÇÃO: exibir_cabecalho()
 * PROPÓSITO: Exibe o cabeçalho da simulação
 * PARÂMETROS: void
 * RETORNO: void
 */
void exibir_cabecalho(void) {
    printf("\n");
    printf("╔════════════════════════════════════════════╗\n");
    printf("║   SIMULACAO DE MOVIMENTO NO XADREZ        ║\n");
    printf("║   Peças: Torre, Bispo e Rainha            ║\n");
    printf("╚════════════════════════════════════════════╝\n");
    printf("\n");
}

/**
 * FUNÇÃO: exibir_rodape()
 * PROPÓSITO: Exibe o rodapé da simulação
 * PARÂMETROS: void
 * RETORNO: void
 */
void exibir_rodape(void) {
    printf("\n");
    printf("╔════════════════════════════════════════════╗\n");
    printf("║     SIMULACAO FINALIZADA COM SUCESSO       ║\n");
    printf("╚════════════════════════════════════════════╝\n");
    printf("\n");
}

/**
 * FUNÇÃO: main()
 * PROPÓSITO: Função principal - orquestra a execução da simulação
 * PARÂMETROS: void
 * RETORNO: int - código de saída (0 = sucesso)
 */
int main(void) {
    /* Exibe cabeçalho da simulação */
    exibir_cabecalho();
    
    /* Simula o movimento da Torre (usando FOR) */
    mover_torre(CASAS_TORRE);
    
    /* Simula o movimento do Bispo (usando WHILE) */
    mover_bispo(CASAS_BISPO);
    
    /* Simula o movimento da Rainha (usando DO-WHILE) */
    mover_rainha(CASAS_RAINHA);
    
    /* Exibe rodapé da simulação */
    exibir_rodape();
    
    return 0;
}
