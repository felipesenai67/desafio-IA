#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

float valores [5] = {10, 15, 20, 45, 60, 70};
int contagem = 0;
float temperatura = 0;

void leitura_temperatura()
{
  temperatura = valores[contagem];
  contagem++;
  if(contagem == 5)contagem = 0;
}


void app_main(){
  // 1. Declaração de Variáveis
  
  float soma_temp = 0;
  bool alarme = false;

  printf("--- SISTEMA DE MONITORAMENTO METALURGICA TECH ---\n");

  // 2. Início da Estrutura de Repetição (Ex: Realizar 10 leituras)
for (int i = 1; i <= 10; i++) {
  
    printf("Digite a leitura %d de 10: ", i);
    // Em um sistema real, usaríamos adc_oneshot_read()
    // Para o desafio, simulamos a leitura via console:
    leitura_temperatura();
    printf("temperatura =  %.1f \n", temperatura);
  if (temperatura <= 20.0) {
  printf("temperatura baixa -- Aquecedor LIGADO.\n");
  alarme = false; 
  }
  else if (temperatura >= 20.0 && temperatura <= 60.0) {
    printf("temperatura ideal: %.1f\n", temperatura);
   alarme = false;
     
  else (temperatura >=70.0) {
  printf("temperatura máxima: %.1f\n", temperatura);
  alarme = false;


}
}
}
}


   

