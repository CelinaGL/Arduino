#define motorE1 3
#define motorE2 4
#define velocidadeE 2
#define velocidadeD  7

void setup() {
  pinMode( motorE1, OUTPUT );
  pinMode( motorE2, OUTPUT );
  pinMode( velocidadeE, OUTPUT );
  pinMode( velocidadeD, OUTPUT );
}

void loop() {
  frente();
  // //Para parar a execução
  // while ( true ) {
  //   // Não tem uma função específica para isso, ent tem que entrar em um loop infinito
  // }
}

void frente() {
  digitalWrite( velocidadeE, HIGH );
  digitalWrite( velocidadeD, HIGH );

  digitalWrite( motorE1, HIGH );
  digitalWrite( motorE2, LOW );
}