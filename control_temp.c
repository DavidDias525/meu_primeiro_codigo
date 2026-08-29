//SISTEMA DE CONTROLE DE TEMPERATURA COM DECISÕES CONDICIONAIS
//ALUNO: DAVID ALCANTARA DIAS
//MATRÍCULA: 1260210397
//CURSO: SUPERIOR DE TECNOLOGIA EM ANÁLISE E DESENVOLVIMENTO DE SISTEMAS

#include <stdio.h> // Biblioteca padrão de entrada e saída
#include <locale.h> // Biblioteca padrão de localização

// Função para limpar a tela do terminal
void limparTela(){
    printf("\033[H\033[J");
    fflush(stdout); 
}

// Função para definir o limite mínimo de temperatura
float definirLimiteMinimo(float defMin) {
    printf("Defina o limite mínimo da temperatura em graus Celsius: ");
    scanf("%f", &defMin);
    while (getchar() != '\n');
    return defMin;
}

// Função para definir o limite máximo de temperatura
float definirLimiteMaximo(float defMax) {
    printf("Digite o limite máximo da temperatura em graus Celsius: ");
    scanf("%f", &defMax);
    while (getchar() != '\n');
    return defMax;
}

// Função para ler a temperatura atual
float lerTemperatura(float tempAtual) {
    printf("Digite a temperatura atual em graus Celsius: ");
    scanf("%f", &tempAtual);
    while (getchar() != '\n');
    return tempAtual;
}

// Função para analisar a temperatura atual em relação aos limites definidos
int analisarTemperatura(float tempAtual, float tempMin, float tempMax) {
    if (tempAtual < tempMin) {
        return 1; // Aquecendo 
    } else if (tempAtual > tempMax) {
        return 2; // Resfriando
    } else {
        return 3; // Temperatura estável
    }
}

// Função para exibir o resultado da análise da temperatura 
void exibirResultado(int status) {
    if (status == 1) {
        printf("Aquecendo...\n");
    } else if (status == 2) {
        printf("Resfriando...\n");
    } else {
        printf("Temperatura estável.\n");
    }  
}

// Programa principal do sistema de controle de temperatura
int main() {
    setlocale(LC_ALL, "Portuguese"); // Configura a localização para português do Brasil
    
    // Declaração das variáveis para armazenar os limites e a temperatura atual
    float temperaturaMin = 0, temperaturaMax = 0, temperaturaAtual = 0;
    int opcaoMenu = 1;
    
    do {
        limparTela();
        printf("=================SISTEMA DE CONTROLE DE TEMPERATURA=================\n\n");
        temperaturaMin = definirLimiteMinimo(temperaturaMin); // Definição do limite mínimo
        temperaturaMax = definirLimiteMaximo(temperaturaMax); // Definição do limite máximo
        
        if (temperaturaMin >= temperaturaMax) {
            printf("\n[ERRO] O limite mínimo não pode ser maior ou igual ao máximo!\n");
            printf("Pressione ENTER para tentar novamente...");
            getchar(); // Pausa para o usuário ler o erro
            opcaoMenu = 2; // Força o do-while a continuar rodando para pedir novos limites
        } else {
            int continuarMesmoLimite = 1;
            while (continuarMesmoLimite == 1) { 
                limparTela();
                printf("=================SISTEMA DE CONTROLE DE TEMPERATURA=================\n\n");
                temperaturaAtual = lerTemperatura(temperaturaAtual);  // Leitura da temperatura atual
                limparTela();
            
                printf("=================SISTEMA DE CONTROLE DE TEMPERATURA=================\n\n");
                printf("---------------------STATUS ATUAL DO SISTEMA------------------------\n");
                printf("Limites definidos -> Mín: %.2f °C | Máx: %.2f °C\n\n", temperaturaMin, temperaturaMax);
                printf("Temperatura atual: %.2f °C\n", temperaturaAtual);
                
                // Exibe o resultado analítico
                exibirResultado(analisarTemperatura(temperaturaAtual, temperaturaMin, temperaturaMax)); 
                printf("--------------------------------------------------------------------\n\n");
                
                // Menu de opções
                printf("O que deseja fazer agora?\n");
                printf("[1] Inserir nova temperatura atual (manter os mesmos limites)\n");
                printf("[2] Redefinir os limites de temperatura\n");
                printf("[0] Sair do sistema\n");
                printf("Escolha uma opção: ");
                scanf("%d", &opcaoMenu);
                while (getchar() != '\n'); 

                if (opcaoMenu == 0) { // Sair do sistema
                    continuarMesmoLimite = 0; // Sai do loop interno e encerra o programa
                } else if (opcaoMenu == 2) { // Redefinir os limites de temperatura
                    continuarMesmoLimite = 0; // Sai do loop interno para voltar ao menu externo
                }
            }
        }

    } while (opcaoMenu != 0); // Continua até que o usuário escolha sair do sistema

    limparTela();
    printf("Sistema encerrado com sucesso.\n");
    return 0;
}
