#include <Arduino.h>

#define GREEN_LED_OUT 15
#define RED_LED_OUT 16
#define BLUE_LED_OUT 17

void setupLed(uint8_t pin)
{
  pinMode(pin, OUTPUT);
  digitalWrite(pin, HIGH);
}

void blinkLed(uint8_t pin, const char *name)
{
  digitalWrite(pin, LOW);
  Serial.printf("%s LED ON\n", name);
  delay(2000);

  digitalWrite(pin, HIGH);
  Serial.printf("%s LED OFF\n", name);
  delay(2000);
}

void setup()
{
  Serial.begin(115200);

  setupLed(GREEN_LED_OUT);
  setupLed(RED_LED_OUT);
  setupLed(BLUE_LED_OUT);
}

void loop()
{
  blinkLed(GREEN_LED_OUT, "Green");
  blinkLed(RED_LED_OUT, "Red");
  blinkLed(BLUE_LED_OUT, "Blue");
}