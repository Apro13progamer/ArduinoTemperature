#include <DHT.h>
#include <DHT_U.h>

#include <LiquidCrystal.h>

#define Type DHT11
int dhtPin = 8;
DHT HT(dhtPin, Type);
float humidity, temp, temp_c;
float tempC;
float tempF;


int rs = 12;
int e = 11;
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;

LiquidCrystal lcd(rs, e, d4, d5, d6, d7);


void setup() {
  // put your setup code here, to run once:
  lcd.begin(16,2);
  //Serial.begin(9600);
  HT.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  humidity = HT.readHumidity();
  temp = HT.readTemperature();
  temp_c = temp;

  lcd.setCursor(0,0);
  char buffer[10];
  dtostrf(humidity, 4, 1, buffer); // Convert float to string
  lcd.print("Humedad: ");
  lcd.print(buffer);
  lcd.print(" %");

  dtostrf(temp_c, 4, 1, buffer); // Convert float to string
  lcd.setCursor(0, 1);
  lcd.print("Temp:    ");
  lcd.print(buffer);
  lcd.print(" oC");
}
