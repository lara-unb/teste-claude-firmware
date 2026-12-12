/**
 * @file filtro.cpp
 * @brief Implementa funções para processamento de leituras de sensores.
 *
 * Contém funções para calcular estatísticas a partir de um conjunto
 * de valores numéricos.
 */

#include "filtro.h"

/**
 * @brief Calcula a média aritmética de um conjunto de valores.
 *
 * @param valores Ponteiro para o vetor de valores.
 * @param n Quantidade de valores no vetor.
 * @return Média aritmética dos valores.
 */
float media(const float *valores, int n)
{
  float soma = 0;
  for (int i = 0; i < n; i++) {
    soma += valores[i];
  }
  return soma / n;
}