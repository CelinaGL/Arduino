// Motores
#define motorD2 5
#define motorD1 6
#define motorE2 9
#define motorE1 10
#define velocidadeD 3
#define velocidadeE 11

// Sensor infravermelho
#define sensorD 
#define sensorE 
bool sendorDB = 0;
bool sensorEB = 0;
//int velocidade = 150;

// Sensor de cores
#define out
#define s2
#define s3
int red;
int blue;
int green;

// Funções
void parar();
void frente();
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
  pinMone( out, INPUT );
  pinMOde( s2, OUTPUT );
  pinMode( s3, OUTPUT ); 
}

void loop() {
  //Colocar as funções conforme o desejado
  
  
  parar();
}

void parar() {
  digitalWrite( velocidadeE, LOW );
  digitalWrite( velocidadeD, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD2, LOW );
  digitalWrite( motorE1, LOW );
  digitalWrite( motorD1, LOW );
  while ( true ) {
    // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  }
}

void frente() {
  sensorDB = digitalRead( sensorD );
  sensorEB = digitalRead( sensorE ); 
  int cor = cores();

  while ( cor == 0 ) {

    if ( (sensorD == 0) && (sensorE == 0) ) {
      digitalWrite( velocidadeE, HIGH );
      digitalWrite( velocidadeD, HIGH );

      digitalWrite( motorE1, HIGH );
      digitalWrite( motorE2, LOW );
      digitalWrite( motorD1, HIGH );
      digitalWrite( motorD2, LOW );
    } else if ( (sensorD == 1) && (sensorE == 0) ) {
        digitalWrite( velocidadeE, HIGH ); 
        digitalWrite( velocidadeD, HIGH );

        digitalWrite( motorE1, LOW );
        digitalWrite( motorE2, LOW );
        digitalWrite( motorD1, HIGH );
        digitalWrite( motorD2, LOW );
        } else if ( (sensorD == 0) && (sensorE == 1) ) {
            digitalWrite( velocidadeE, HIGH );
            digitalWrite( velocidadeD, HIGH );

            digitalWrite( motorE1, HIGH );
            digitalWrite( motorE2, LOW );
            digitalWrite( motorD1, LOW );
            digitalWrite( motorD2, LOW );
          }

    cor = cores();
  }
}

void esquerda() {
  digitalWrite( velocidadeE, HIGH ); 
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, LOW );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, HIGH );
  digitalWrite( motorD2, LOW );
}

void direita() {
  digitalWrite( velocidadeE, HIGH );
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, HIGH );
  digitalWrite( motorE2, LOW );
  digitalWrite( motorD1, LOW );
  digitalWrite( motorD2, LOW );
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

  if ( blue < red && blue < green ) {
    return 1; //Azul
  }

  if ( green < red && green < blue ) {
    return 2; //Verde
  }

  if ( red < blue && red < green && red < 100 ) {
    return 3; //Vermelho
  }

  return 0;

}