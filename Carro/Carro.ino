// Motores
#define motorD2 3
#define motorD1 4
#define motorE1 2
#define motorE2 1
#define velocidadeD 0
#define velocidadeE 5

// Sensor infravermelho
#define sensorD 6
#define sensorE 7
// bool sensorDB = 0;
// bool sensorEB = 0;
int velocidade = 150;

//int velocidade = 150;

// Sensor de cores
// #define out 8
// #define s2 9
// #define s3 10
// int red;
// int blue;
// int green;

// Funções
void parar();
void frente1();
void frente2();
void esquerda();
void direita();
int cores();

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
  // pinMode( out, INPUT );
  // pinMode( s2, OUTPUT );
  // pinMode( s3, OUTPUT ); 
}

void loop() {
  //Colocar as funções conforme o desejado
  //direita();
  //esquerda();
  frente1();
  //parar();
}

void parar() {
  digitalWrite( velocidadeE, LOW );
  digitalWrite( velocidadeD, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );
  //while ( true ) {
    // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  //}
}

void frente1() {
  bool sensorDB = !digitalRead( sensorD );
  bool sensorEB = !digitalRead( sensorE ); 
  //int cor = cores();

  //while ( cor != 1 ) { //ou talvez != 1 seja melhor, ele vai parar no vermelho
    if ( (sensorDB == 0) && (sensorEB == 0) ) {         //Preto = 0 | Branco = 1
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

    //cor = cores();
  //}
  //talvez seja bom fzr ele andar mais um pouco pra frente pra "sair" da faixa de cor
}

void frente2() {
      digitalWrite( velocidadeE, velocidade );
      digitalWrite( velocidadeD, velocidade );

      digitalWrite( motorE1, HIGH );
      digitalWrite( motorE2, LOW );
      digitalWrite( motorD1, HIGH );
      digitalWrite( motorD2, LOW );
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

// int cores() {
//   digitalWrite( s2, LOW ); 
//   digitalWrite( s3, LOW );
//   red = pulseIn( out, LOW );

//   digitalWrite( s2, HIGH ); 
//   digitalWrite( s3, HIGH );
//   green = pulseIn( out, LOW );

//   digitalWrite( s2, LOW ); 
//   digitalWrite( s3, HIGH );
//   blue = pulseIn( out, LOW );

//   if ( blue < red && blue < green ) {
//     return 0; //Azul | parece que ele identifica preto como azul
//   }

//   if ( green < red && green < blue ) {
//     return 1; //Verde
//   }

//   if ( red < blue && red < green && red < 100 ) {
//     return 2; //Vermelho
//   }

//   if ( blue < 20 && red < 20 && green < 20 ) {
//     return 3; //Branco
//   }

//   return 0;

// }

// bool estaLigado() {
//   int enable = digitalRead( velocidadeD );
//   int dir1 = digitalRead( motorD1 ); 
//   int dir2 = digitalRead( motorD2 );

//   if ( enable == HIGH && ( dir1 == HIGH || dir2 == HIGH ) ) {
//     return true;
//   }

//   return false;
// }