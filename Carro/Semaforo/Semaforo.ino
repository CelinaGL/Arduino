#include <IRremote.h>

IRsend irsend;
const long segundos = 2000;   
#define verde 7
#define amarelo 6
#define vermelho 5

void setup()
{
  pinMode(verde, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(vermelho, OUTPUT);
  irsend.begin();
}

void loop()
{
  digitalWrite(verde, HIGH);
  delay(2000); 
  digitalWrite(verde, LOW);

  digitalWrite(amarelo, HIGH);
  delay(1000);
  digitalWrite(amarelo, LOW);

  digitalWrite(vermelho, HIGH);
  unsigned long tempoP = millis();
  unsigned long tempo = millis();
  while ( tempo - tempoP <= segundos ) {
    tempo = millis();
    irsend.sendNEC(0x20DF40BF, 32);
  }
  digitalWrite(vermelho, LOW);
}
