#include <Arduino.h>
#include "filtro.h"

const int PINO_SENSOR = 34;
const int AMOSTRAS = 10;
float leituras[AMOSTRAS];

float ler_tensao(int pino)
{
  return analogRead(pino) * 3.3 / 4095;
}

void setup()
{
  Serial.begin(115200);
}

void loop()
{
  for (int i = 0; i < AMOSTRAS; i++) {
    leituras[i] = ler_tensao(PINO_SENSOR);
  }
  Serial.println(media(leituras, AMOSTRAS));
  delay(10);
}
