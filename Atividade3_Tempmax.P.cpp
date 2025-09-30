#include <stdio.h>

int main() {
    // Variaveis
    int dias, i;
    float soma = 0, maior, menor;
    int diaMaior=1, diaMenor=1;

    printf(" Bem-vindo ao Tempmax.P \n");
    printf("Monitoramento de Temperaturas Maximas de um Periodo\n");

    // Repeticao ate escolher um valor valido (> 0)
    do {
        printf("Quantidade de dias do mes? ");
        scanf("%d", &dias);
        
        // Apenas verifica se o numero de dias e positivo.
        if(dias <= 0) {
            printf("Valor invalido! O periodo deve ter pelo menos 1 dia. Tente novamente.\n");
        }
    } while(dias <= 0); 

    // Array para armazenar as temperaturas
    float temp[dias]; 

    // Entrada de dados
    for(i=0; i < dias; i++){
        printf("Digite a temperatura maxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if(i == 0){ // inicializa maior/menor no primeiro dia
            maior = menor = temp[i];
        }
        
        if(temp[i] > maior){
            maior = temp[i];
            diaMaior = i + 1;
        }
        
        if(temp[i] < menor){
            menor = temp[i];
            diaMenor = i + 1;
        }
    }

    // Processamento
    float media = soma / dias;

    // Saida organizada
    printf("\n Relatorio do Periodo de %d Dias \n", dias);
    // ' °C'
    printf("Media das temperaturas: %.1f C\n", media); 
    printf("Maior temperatura: %.1f C (dia %d)\n", maior, diaMaior);
    printf("Menor temperatura: %.1f C (dia %d)\n", menor, diaMenor);

    // Gráfico de linha (1 * = 2 graus)
    printf("\n Grafico de Temperaturas \n");
    printf("Escala: 1 * = 2 graus\n\n");
    for(i=0; i < dias; i++){
        printf("Dia %2d (%.1f): ", i + 1, temp[i]);
        int j, qtd = (int)(temp[i] / 2);
        for(j=0; j < qtd; j++) printf("*");
        printf("\n");
    }

    printf("\n Fim do Relatorio \n");

    return 0;
}