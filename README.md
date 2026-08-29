# Sistema de Controle de Temperatura

Este é um programa em **Linguagem C** projetado para simular um sistema automatizado de monitoramento e controle de temperatura ambiente. O software permite definir limites críticos (mínimo e máximo) e analisa as leituras térmicas em tempo real para determinar se o sistema precisa ativar o aquecimento, o resfriamento ou permanecer estável.

## 📋 Funcionalidades

* **Definição de Limites**: Configuração de faixas térmicas seguras pelo usuário.
* **Validação de Dados**: Impede que o limite mínimo seja maior ou igual ao limite máximo.
* **Análise de Status**:

  * **Aquecendo...**: Ativado se a temperatura atual estiver abaixo do limite mínimo.
  * **Resfriando...**: Ativado se a temperatura atual estiver acima do limite máximo.
  * **Temperatura estável**: Mantido se a temperatura estiver dentro do intervalo seguro.
* **Interface Interativa**: Menu via terminal limpo e intuitivo para atualização contínua de leituras ou redefinição de limites.

## 🚀 Como Executar o Projeto

### Pré-requisitos

Você precisará de um compilador de C instalado no seu sistema (como o `gcc`).

*No Ubuntu/Debian:*

```bash
sudo apt update
sudo apt install build-essential
```

*No macOS (via Homebrew):*

```bash
brew install gcc
```

*No Windows:* Utilize o [MinGW](https://www.mingw-w64.org/) ou um ambiente de desenvolvimento integrado (IDE) como Dev-C++, Code::Blocks ou o VS Code com a extensão de C/C++.

### Compilação e Execução

1. Abra o terminal na pasta onde está o arquivo com o código fonte (ex: `main.c`).
2. Compile o código executando:

```bash
   gcc main.c -o sistema\\\_temperatura
   ```

3. Execute o programa:

   * **Linux/macOS:**

```bash
     ./sistema\\\_temperatura
     ```

   \* \*\*Windows:\*\*

```cmd
     sistema\\\_temperatura.exe
     ```

## 🛠️ Tecnologias Utilizadas

\* \*\*Linguagem C\*\* (Padrão ANSI)
\* \*\*Biblioteca `locale.h`\*\*: Para suporte de caracteres e acentuação em português.
\* \*\*Sequências de Escape ANSI\*\*: Para limpeza e formatação dinâmica da tela do terminal (`\\\[H\\\[J`).

## 📂 Estrutura das Funções do Código

\* `limparTela()`: Reseta o terminal de forma limpa a cada atualização de estado.
\* `definirLimiteMinimo()` / `definirLimiteMaximo()`: Recebem e validam as configurações do usuário.
\* `lerTemperatura()`: Captura a medição atual a ser processada.
\* `analisarTemperatura()`: Motor lógico do sistema que compara os dados e retorna o status operacional.
\* `exibirResultado()`: Traduz o status lógico em mensagens textuais claras para o usuário.


