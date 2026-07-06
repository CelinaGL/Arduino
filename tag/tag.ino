#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 10
#define RST_PIN 9
#define LED_R 2//LED Vermelho
#define LED_G 3 //LED Verde

MFRC522 mfrc522(SS_PIN, RST_PIN); //representa o leitor

void setup()
{
  // Inicia a serial
  Serial.begin(9600);
  // Inicia  SPI bus 
  SPI.begin();
  // Inicia MFRC522    
  mfrc522.PCD_Init();
  Serial.println("Aproxime o seu cartao/TAG do leitor");
  Serial.println();
  pinMode(LED_R, OUTPUT);
  pinMode(LED_G, OUTPUT);
}

void loop()
{
  digitalWrite (LED_G, LOW);
  digitalWrite (LED_R, HIGH);

  //Verifica se a tag foi aproximada, se não retorna
  if ( ! mfrc522.PICC_IsNewCardPresent())
  {
    return;
  }
  //Le o cartão, se não tiver nada retorna
  if ( ! mfrc522.PICC_ReadCardSerial())
  {
    return;
  }

  //Mostra ID na serial
  Serial.print("ID da tag:");
  String conteudo = ""; //Armazena o ID do cartão

  //Percorre os bytes do ID
  for (byte i = 0; i < mfrc522.uid.size; i++)
  {
    if ( mfrc522.uid.uidByte[i] < 0x10 ) {
      Serial.print(" 0");
    } else {
      Serial.print(" ");
    }
    Serial.print(mfrc522.uid.uidByte[i], HEX);
    conteudo.concat(String(mfrc522.uid.uidByte[i] < 0x10 ? " 0" : " "));
    conteudo.concat(String(mfrc522.uid.uidByte[i], HEX));
  }
  Serial.println();
  Serial.print("Mensagem : ");
  conteudo.toUpperCase();

  if (conteudo.substring(1) == "D6 35 19 7E") //ID CARTÃO
  {
    Serial.println("Acesso autorizado !");
    Serial.println();
    digitalWrite (LED_G, HIGH);
    digitalWrite (LED_R, LOW);
    delay(5000);//Delay apagar LED Verde
    digitalWrite (LED_G, LOW);
    digitalWrite (LED_R, HIGH);
  }
}