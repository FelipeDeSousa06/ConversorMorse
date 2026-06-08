# Conversor Morse

## Explicação do Projeto

Este projeto consiste em um conversor de texto para código Morse, desenvolvido em **C++** (Arduino SDK) e testado através do simulador de circuitos **Wokwi**.

O sistema traduz qualquer letra, palavra ou frase introduzida para código Morse, utilizando dois componentes físicos como saídas para a transmissão do sinal:
* 🔊 **Buzzer:** Emite os sinais sonoros (pontos e traços).
* 💡 **LED:** Emite os sinais luminosos sincronizados com o som.

---

## Tecnologias e Ferramentas

* **Linguagem:** C++ (Arduino SDK)
* **Simulador:** [Wokwi](https://wokwi.com/)
* **Ferramentas de Desenvolvimento:** VS Code & Arduino CLI

---

## Construção e Configuração

### Pré-requisitos
Antes de começar, certifique-se de ter o **WSL** instalado em sua máquina caso esteja no Windows, ou utilize um terminal Linux/macOS.

### Passo a Passo

1. **Instalar o Arduino CLI** Siga as instruções em [arduino-cli](https://arduino.github.io/arduino-cli) para instalação. Garanta que o executável está no seu `PATH` global ou utilize o caminho completo dele.

2. **Atualizar o índice e instalar a placa** Execute os seguintes comandos no terminal para preparar o ambiente do Arduino:
   ```bash
   arduino-cli core update-index
   arduino-cli core install arduino:avr

3. Terceiro ter o VS Code com a extensão do Wokwi instalada:
   ```bash
   code --install-extension wokwi.wokwi-vscode

4. Quarto compilar o ConversorMorse.ino utilizando o seguinte comando:
   ```bash
   arduino-cli compile --fqbn arduino:avr:uno --output-dir build/arduino.avr.uno

## Simulação
Abrir a pasta do projeto no VS Code, apertar F1 e selecionar Start Simulator.