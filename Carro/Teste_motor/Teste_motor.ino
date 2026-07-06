#define motorE1 8
#define motorE2 9
#define velocidadeE 12
#define velocidadeD 13

void setup() {
  pinMode( motorE1, OUTPUT );
  pinMode( motorE2, OUTPUT );
  pinMode( velocidadeE, OUTPUT );
  pinMode( velocidadeD, OUTPUT );
}

void loop() {
  
  //Para parar a execução
  while ( true ) {
    // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  }
}

void frente() {
  analogWrite( velocidadeE, 250 );  //Velocidade a definir ( 250 é o máximo )
  analogWrite( velocidadeD, 250 );

  digitalWrite( motorE1, HIGH );
  digitalWrite( motorE2, LOW );
}