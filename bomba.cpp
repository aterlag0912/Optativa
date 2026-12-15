


#include <Arduino.h>
#include <LiquidCrystal_I2C.h>
#include <Wire.h>
#define BUZZER_PIN 4
#define LCD_SDA 8
#define LCD_SCL 9
#define LED_ROJO 16
#define LED_AMARILLO 17
#define LED_AZUL 18
#define BOTON 10
int contador = 10;
boolean bomba = false;
boolean desactivada = false;
LiquidCrystal_I2C pantalla(0x27, 16, 2);
void setup() {
  pinMode(LED_AZUL,OUTPUT);
  pinMode(LED_ROJO,OUTPUT);
  pinMode(LED_AMARILLO,OUTPUT);
  pinMode(BOTON,INPUT_PULLUP);
  pinMode(BUZZER_PIN,OUTPUT);

  Wire.setPins(LCD_SDA,LCD_SCL);
  Wire.begin();
  pantalla.init();
  pantalla.backlight();

  pantalla.setCursor(0,0);
  pantalla.print("Bomba Activada");


}




void loop(){

  if (contador<=0)
  {
  if(!bomba) {
      bomba = true;
    digitalWrite(LED_AMARILLO,LOW);
    digitalWrite(LED_ROJO,HIGH);
    digitalWrite(LED_AZUL,LOW);
    pantalla.setCursor(0,0);
    pantalla.print("***BOOM***        ");
    pantalla.setCursor(0,1);
    pantalla.print("                ");
    tone(BUZZER_PIN,200);
    delay(1000);
    noTone(BUZZER_PIN);

    
  }
  }else if (digitalRead(BOTON) == LOW || desactivada == true)
  {
    desactivada = true;
    digitalWrite(LED_AMARILLO,LOW);
    digitalWrite(LED_ROJO,LOW);
    digitalWrite(LED_AZUL,HIGH);
    pantalla.setCursor(0,0);
    pantalla.print("DESACTIVADA        ");
    pantalla.printf("Quedan %d s ", contador);
    
  }else{
     pantalla.setCursor(0,0);
  pantalla.printf("Cuenta atras      ");
  pantalla.setCursor(0,1);
  pantalla.printf("Quedan %d s ", contador);
  digitalWrite(LED_AMARILLO,HIGH);
  tone(BUZZER_PIN,800);
  delay(200);
  noTone(BUZZER_PIN);
  delay(800);
  contador--;

  }
  




 

}





















 /*  pinMode(LED_ROJO,OUTPUT);
  pinMode(LED_AMARILLO,OUTPUT);
  pinMode(LED_AZUL,OUTPUT);
  pinMode(BOTON,INPUT_PULLUP);
  pinMode(BUZZER_PIN,OUTPUT);
  pinMode(LCD_SDA,OUTPUT);
  pinMode(LCD_SCL,OUTPUT);


  
  Wire.setPins(LCD_SDA,LCD_SCL);
  pantalla.init();
  pantalla.backlight();
  pantalla.setCursor(0,0);
  pantalla.print("BOMBA ACTIVADA");
  
}


void loop() {
if (contador <= 0) {
  if (!bomba) { // Solo entra aquí la primera vez
    bomba = true;
    pantalla.clear();
    pantalla.print("***BOOM***");
    digitalWrite(LED_ROJO, HIGH);
    digitalWrite(LED_AMARILLO, LOW);
    digitalWrite(LED_AZUL, LOW);
    tone(BUZZER_PIN, 1000);
    delay(1000);
    noTone(BUZZER_PIN);
  }
}else if (digitalRead(BOTON)== LOW || desactivada == true)
  {
    desactivada= true;
    digitalWrite(LED_AZUL,HIGH);
    digitalWrite(LED_AMARILLO,LOW);
    digitalWrite(LED_ROJO,LOW);
  pantalla.setCursor(0,0);
  pantalla.printf("Quedan %d s",contador);
   
  }else{
  
  pantalla.setCursor(0,0);
  pantalla.printf("Quedan %d s",contador);
  digitalWrite(LED_AMARILLO,HIGH);
  tone(BUZZER_PIN,300);
  delay(100);
  noTone(BUZZER_PIN);
  delay(100);
  contador--;
  delay(1000);
  }
}
 */