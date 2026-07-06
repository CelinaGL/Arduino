#include <IRremote.h> //Para usar o receptor e emissor de infravermelho

//Para usar a tag
#include <SPI.h>  
#include <MFRC522.h>

#define motorD2 5
#define motorD1 6
#define motorE2 9
#define motorE1 10

#define velocidadeD 3
#define velocidadeE 11

//Sensor de luminosidade
#define sensorD 
#define sensorE 

//Tag
#define SS_PIN 10
#define RST_PIN 9
MFRC522 mfrc522(SS_PIN, RST_PIN);

void setup() {
  pinMode( motorE1, OUTPUT );
  pinMode( motorE2, OUTPUT );
  pinMode( motorD1, OUTPUT );
  pinMode( motorD2, OUTPUT );
  pinMode( velocidadeE, OUTPUT );
  pinMode( velocidadeD, OUTPUT );

  SPI.begin();
  mfrc522.PCD_Init();

}

void loop() {
  //Colocar as funções conforme o desejado
  delay(4000);
  frente();
  delay(1000);
  direita();
  delay(1000);
  frente();
  delay(1000);
  direita();

  parar();
}

void parar() {
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );
  while ( true ) {
    // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  }
}

void frente() {
  while( mfrc522.PICC_IsNewCardPresent() ) { //enquanto não estiver lendo nenhum cartao
    digitalWrite( velocidadeE, HIGH );
    digitalWrite( velocidadeD, HIGH );
    digitalWrite( motorE1, HIGH );
    digitalWrite( motorE2, LOW );
    digitalWrite( motorD1, HIGH );
    digitalWrite( motorD2, LOW );
  }
  
}

void atras() {
  while( mfrc522.PICC_IsNewCardPresent() ) {
    digitalWrite( velocidadeE, HIGH );
    digitalWrite( velocidadeD, HIGH );
    digitalWrite( motorE2, LOW );
    digitalWrite( motorE1, HIGH );
    digitalWrite( motorD2, LOW );
    digitalWrite( motorD1, HIGH );
  }
}

void esquerda() {
  //analogWrite( velocidadeE, 250 ); //Velocidade a definir
  //analogWrite( velocidadeD, 250 );
  digitalWrite( velocidadeE, HIGH ); 
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, HIGH );
  digitalWrite( motorD2, LOW );
}

void direita() {
  //analogWrite( velocidadeE, 250 ); //Velocidade a definir
  //analogWrite( velocidadeD, 250 );
  digitalWrite( velocidadeE, HIGH );
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, HIGH );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, LOW );
  digitalWrite( motorD2, LOW );
}