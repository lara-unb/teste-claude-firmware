#include "filtro.h"

float media(const float *valores, int n)
{
  float soma = 0;
  for (int i = 0; i < n; i++) {
    soma += valores[i];
  }
  return soma / n;
}
