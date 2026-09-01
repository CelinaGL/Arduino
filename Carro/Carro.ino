// Motores
#define motorD2 5
#define motorD1 6
#define motorE1 4
#define motorE2 3
#define velocidadeD 2
#define velocidadeE 7

// Sensor infravermelho
#define sensorD 8
#define sensorE 9
// bool sensorDB = 0;
// bool sensorEB = 0;
int velocidade = 150;

// Sensor de cores
#define out 10
#define s2 11
#define s3 12
int red;
int blue;
int green;

// Funções
int cores();
void frente2();
void parar();
void frente();
void esquerda();
void direita();

void setup() {
  // Motores
  pinMode( motorE1, OUTPUT );
  pinMode( motorE2, OUTPUT );
  pinMode( motorD1, OUTPUT );
  pinMode( motorD2, OUTPUT );
  pinMode( velocidadeE, OUTPUT );
  pinMode( velocidadeD, OUTPUT );

  // Infravermelho
  pinMode( sensorD, INPUT );
  pinMode( sensorE, INPUT );

  // Cores
  pinMode( out, INPUT );
  pinMode( s2, OUTPUT );
  pinMode( s3, OUTPUT ); 

}

void loop() {
  //Colocar as funções conforme o desejado
  frente2();
  //delay(5000);
}

void parar() {
  digitalWrite( velocidadeE, LOW );
  digitalWrite( velocidadeD, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );
  // while ( true ) {
  //   // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  // }
}

void frente2() {
  int cor = cores();

  Serial.print("Cor detectada: ");
  Serial.println(cor);

  if (cor == 1) {
    Serial.println("VERDE -> PARANDO");
    parar();
    while (true) {
      // fica parado
    }
  }

  digitalWrite(velocidadeE, HIGH);
  digitalWrite(velocidadeD, HIGH);

  digitalWrite(motorE1, HIGH);
  digitalWrite(motorE2, LOW);
  digitalWrite(motorD1, HIGH);
  digitalWrite(motorD2, LOW);
}

void frente() {
  bool sensorDB;
  bool sensorEB; 
  int cor;

  while ( true ) { // não gosto de fzr isso
    sensorDB = !digitalRead( sensorD );
    sensorEB = !digitalRead( sensorE ); 

    if ( (sensorDB == 0) && (sensorEB == 0) ) { 
      digitalWrite( velocidadeE, HIGH );
      digitalWrite( velocidadeD, HIGH );

      digitalWrite( motorE1, HIGH );
      digitalWrite( motorE2, LOW );
      digitalWrite( motorD1, HIGH );
      digitalWrite( motorD2, LOW );

    } else if ( (sensorDB == 1) && (sensorEB == 0) ) {
        digitalWrite( velocidadeE, HIGH ); 
        digitalWrite( velocidadeD, HIGH );

        digitalWrite( motorE1, HIGH );
        digitalWrite( motorE2, LOW );
        digitalWrite( motorD1, LOW );
        digitalWrite( motorD2, LOW );
        
        } else if ( (sensorDB == 0) && (sensorEB == 1) ) {
            digitalWrite( velocidadeE, HIGH );
            digitalWrite( velocidadeD, HIGH );

            digitalWrite( motorE1, LOW );
            digitalWrite( motorE2, LOW );
            digitalWrite( motorD1, HIGH );
            digitalWrite( motorD2, LOW );
          }

    cor = cores();

    // sair da faixa de cor, pq se não vai sempre ficar parado
    if(cor == 1) {
      // digitalWrite(velocidadeE, HIGH);
      // digitalWrite(velocidadeD, HIGH);

      // digitalWrite(motorE1, HIGH);
      // digitalWrite(motorE2, LOW);
      // digitalWrite(motorD1, HIGH);
      // digitalWrite(motorD2, LOW);
      // delay(200);

      parar();
      break;
    }
  }
}

void esquerda() {
  digitalWrite( velocidadeE, HIGH ); 
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, HIGH );
  digitalWrite( motorD2, LOW );

  delay(490);
  digitalWrite( velocidadeE, LOW );
  digitalWrite( velocidadeD, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );

}

void direita() {
  digitalWrite( velocidadeE, HIGH );
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, HIGH );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, LOW );
  digitalWrite( motorD2, LOW );

  delay(490);
  digitalWrite( velocidadeE, LOW );
  digitalWrite( velocidadeD, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );
}

int cores() {
  digitalWrite( s2, LOW ); 
  digitalWrite( s3, LOW );
  red = pulseIn( out, LOW );

  digitalWrite( s2, HIGH ); 
  digitalWrite( s3, HIGH );
  green = pulseIn( out, LOW );

  digitalWrite( s2, LOW ); 
  digitalWrite( s3, HIGH );
  blue = pulseIn( out, LOW );

  if ( blue < 20 && red < 20 && green < 20 ) {
    return 3; //Branco
  }

  if ( blue < red && blue < green ) {
    return 0; //Azul | parece que ele identifica preto como azul
  }

  if ( green < red && green < blue ) {
    return 1; //Verde
  }

  if ( red < blue && red < green && red < 100 ) {
    return 2; //Vermelho
  }

  return 0;

}