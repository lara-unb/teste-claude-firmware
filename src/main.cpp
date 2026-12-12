/**
 * @file main.cpp
 * @brief Programa principal para leitura e processamento de tensão de um sensor.
 *
 * Realiza leituras analógicas, converte os valores para tensão e calcula
 * a média das amostras utilizando a função definida em filtro.cpp.
 */

#include <Arduino.h>
#include "filtro.h"

const int PINO_SENSOR = 34;
const int AMOSTRAS = 10;
float leituras[AMOSTRAS];

/**
 * @brief Lê um pino analógico e converte sua leitura para tensão.
 *
 * @param pino Número do pino analógico utilizado.
 * @return Tensão calculada em volts.
 */
float ler_tensao(int pino)
{
  return analogRead(pino) * 3.3 / 4095;
}

/**
 * @brief Inicializa a comunicação serial do microcontrolador.
 *
 * @return Não possui retorno.
 */
void setup()
{
  Serial.begin(115200);
}

/**
 * @brief Executa continuamente a leitura e o cálculo da tensão média.
 *
 * Coleta amostras do sensor, calcula a média e envia o resultado
 * pela comunicação serial.
 *
 * @return Não possui retorno.
 */
void loop()
{
  for (int i = 0; i < AMOSTRAS; i++) {
    leituras[i] = ler_tensao(PINO_SENSOR);
  }
  Serial.println(media(leituras, AMOSTRAS));
  delay(10);
}