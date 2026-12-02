/**
 * @file main.c 
 *@brief Implementacao de uma calculadora simples
 *
 *@details Este arquivo contem funcoes basicas 
 *para realizar soma, subtracao, multiplicacao e divisao de numeros inteiros
 *
 *@autor Gabriel R.
 *João Gabriel
 *Yara
 *@date 2026
 *@version 1.0.0
 */



#include <stdio.h>
#include <stdlib.h>
#include <string.h>

double preco_servico(int codigo){
	switch(codigo) {
		case 1: return 25.0;
		case 2: return 35.0;
		case 3: return 25.0;
		case 4: return 50.0;
		case 5: return 120.0;
		default: return -1;
	}
}

double calcular_total(const int codigos[], int quantidade) {
    double total = 0.0;
    int tem_servico_1 = 0;
    int tem_servico_2 = 0;
    int i;

    for (i = 0; i < quantidade; i++) {
        double preco = preco_servico(codigos[i]);
        if (preco < 0) {
            return -1;
        }
        if (codigos[i] == 1) tem_servico_1 = 1;
        if (codigos[i] == 2) tem_servico_2 = 1;
               
        total = total + preco;
    }

    if (tem_servico_1 && tem_servico_2) {
        total -= 10.0; 
    }

    return total;
}
