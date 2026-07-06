#define motorD2 3
#define motorD1 4
#define motorE1 2
#define motorE2 1
#define velocidadeD 0
#define velocidadeE 5

#define sensorD 6
#define sensorE 7

void setup() {
  pinMode(sensorD, INPUT);
  pinMode(sensorE, INPUT);

  pinMode( motorE1, OUTPUT );
  pinMode( motorE2, OUTPUT );
  pinMode( motorD1, OUTPUT );
  pinMode( motorD2, OUTPUT );
  pinMode( velocidadeE, OUTPUT );
  pinMode( velocidadeD, OUTPUT );
  Serial.begin(9600);

}


void loop() {
  bool sensorDB = !digitalRead( sensorD );
  bool sensorEB = !digitalRead( sensorE ); 

  if ( (sensorDB == 0) || (sensorEB == 0) ) {         //Preto = 0 | Branco = 1
    Serial.println( "Nao" );

  }
}

    // digitalWrite( velocidadeE, HIGH );
    // digitalWrite( velocidadeD, HIGH );

    // digitalWrite( motorE1, HIGH );
    // digitalWrite( motorE2, LOW );
    // digitalWrite( motorD1, HIGH );
    // digitalWrite( motorD2, LOW );
// void loop() {
//   bool sensor1s = !digitalRead(sensorD);
  
//   if (sensor1s == 1) {
//     Serial.println( "Sim" );//branco
//   }

//   if (sensor1s == 0) {
//     Serial.println( "Nao" );//preto
//   }

// }