const int pinoLED = 13;
const int pinoBuzzer = 8;

// Tempos do Código Morse (em milissegundos)
const int tempoPonto = 200; // (.)
const int tempoTraco = tempoPonto * 3; // (-)
const int pausaLedBuzzer = tempoPonto; // Pausa entre pontos e traços da mesma letra
const int pausaLetras = tempoPonto * 3; // Pausa entre letras diferentes
const int pausaPalavras = tempoPonto * 7; // Pausa entre palavras

// Frequência do som do Buzzer (em Hz)
const int frequenciaSom = 1000; 

// Tabela de tradução de A-Z (Código Morse)
const char* morseAlfabeto[] = {
  ".-",   // A
  "-...", // B
  "-.-.", // C
  "-..",  // D
  ".",    // E
  "..-.", // F
  "--.",  // G
  "....", // H
  "..",   // I
  ".---", // J
  "-.-",  // K
  ".-..", // L
  "--",   // M
  "-.",   // N
  "---",  // O
  ".--.", // P
  "--.-", // Q
  ".-.",  // R
  "...",  // S
  "-",    // T
  "..-",  // U
  "...-", // V
  ".--",  // W
  "-..-", // X
  "-.--", // Y
  "--.."  // Z
};

void setup() {

  pinMode(pinoLED, OUTPUT);
  pinMode(pinoBuzzer, OUTPUT);
  Serial.begin(9600);
  Serial.println("=== Tradutor para Codigo Morse ===");
  Serial.println("Digite uma palavra ou frase: ");

}

void loop() {

  if (Serial.available() > 0) { // Verifica se o usuário digitou algo no Monitor Serial
    String texto = Serial.readStringUntil('\n');
    texto.toUpperCase(); // Transforma tudo em maiúsculo para bater com a tabela de tradução
    
    Serial.print("Transmitindo: ");
    Serial.println(texto);

    for (int i = 0; i < texto.length(); i++) {
      char c = texto[i];
      if ((c >= 'A' && c <= 'Z')) {
        transmitirLetra(morseAlfabeto[c - 'A']);
        delay(pausaLetras);
      } 
      else if (c == ' ') {
        Serial.print(' ');
        delay(pausaPalavras);
      }
    }
    Serial.println("\n=== Transmissão Concluída ===");
  }

}

// Função que pisca e toca uma letra
void transmitirLetra(const char* codigoMorse) {
  
  int i = 0;
  while (codigoMorse[i] != '\0') {
    char sinal = codigoMorse[i];
    if (sinal == '.') {
      emitirSinal(tempoPonto);
      Serial.print('.');
    } else if (sinal == '-') {
      emitirSinal(tempoTraco);
      Serial.print('-');
    }
    delay(pausaLedBuzzer);
    i++;
  }

}

// Função auxiliar para ligar/desligar o LED e o Buzzer juntos
void emitirSinal(int duracao) {

  digitalWrite(pinoLED, HIGH);
  tone(pinoBuzzer, frequenciaSom); // Liga o som
  delay(duracao);
  
  digitalWrite(pinoLED, LOW);
  noTone(pinoBuzzer); // Desliga o som

}