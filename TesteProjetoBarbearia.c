#include <stdio.h>
#include "minunit.h"

double preco_servico(int codigo);
double calcular_total(int servicos[], int tamanho);

MU_TEST(teste_preco_servico){
	mu_assert(
		preco_servico(1)==25,
		"Erro no preço da sobrancelha"
		);
	mu_assert(
		preco_servico(2)==35,
		"Erro no preço do corte"
		);
	mu_assert(
		preco_servico(3)==25,
		"Erro no preço da barba"
		);
	mu_assert(
		preco_servico(4)==50,
		"Erro no preço do Combo"
		);
	mu_assert(
		preco_servico(5)==120,
		"Erro no preço do plano"
	);
}
	
MU_TEST(teste_preco_erro){
	mu_assert(
	preco_servico(0)==-1,
	"Erro ao consultar o preço do serviço"
	);
	mu_assert(
	preco_servico(99)==-1,
	"Erro ao consultar o preço do serviço"
	);
}
MU_TEST(teste_calcular_servicos){
	int servicos[] = {1, 2}; 
	mu_assert(
	calcular_total(servicos, 2) == 50, /* não é erro. O combo tem desconto */
	"Erro na soma dos serviços"
	);
}

MU_TEST(teste_calcular_erro){
	int servicos[] = {1, 99};
	mu_assert(
	calcular_total(servicos, 2) == -1,
	"Erro ao somar serviços"
	);
}

MU_TEST_SUITE(teste_suite){
	MU_RUN_TEST(teste_preco_servico);	
	MU_RUN_TEST(teste_preco_erro);
	MU_RUN_TEST(teste_calcular_servicos);
	MU_RUN_TEST(teste_calcular_erro);
}

int main (){
	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}

