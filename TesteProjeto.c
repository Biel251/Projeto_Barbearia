/**
 * @file TesteProjeto.c
 * @brief Testes automaticos do projeto barbearia
 *
 * @details Este arquivo usa a biblioteca minunit.h para verificar se as
 * funcoes do main.c (preco_servico e calcular_total) devolvem os valores
 * esperados, tanto nos casos normais quanto nos casos de erro.
 *
 * Servicos: 1 = Sobrancelha, 2 = Corte, 3 = Barba, 4 = Combo, 5 = Plano.
 * O desconto de R$ 10,00 vale quando os servicos 1 e 2 sao escolhidos juntos.
 *
 * @author Gabriel R.
 * @author Yara Maciel
 * @author Joao Gabriel
 * @date 2026
 * @version 1.0.0
 */

#include <stdio.h>
#include "minunit.h"

/* Declaracao das funcoes do main.c que serao testadas */
double preco_servico(int codigo);
double calcular_total(const int codigos[], int quantidade);

/**
 * @brief Testa o preco de cada servico valido.
 * @details Confere se os codigos 1 a 5 devolvem 25, 35, 25, 50 e 120.
 */
MU_TEST(teste_preco_servico){
	mu_assert(
		preco_servico(1)==25,
		"Erro no preco da sobrancelha"
	);
	mu_assert(
		preco_servico(2)==35,
		"Erro no preco do corte"
	);
	mu_assert(
		preco_servico(3)==25,
		"Erro no preco da barba"
	);
	mu_assert(
		preco_servico(4)==50,
		"Erro no preco do combo"
	);
	mu_assert(
		preco_servico(5)==120,
		"Erro no preco do plano"
	);
}

/**
 * @brief Testa o preco de servicos que nao existem.
 * @details Os codigos 0 e 99 sao invalidos e devem devolver -1.
 */
MU_TEST(teste_preco_erro){
	mu_assert(
		preco_servico(0)==-1,
		"Codigo 0 deveria devolver -1"
	);
	mu_assert(
		preco_servico(99)==-1,
		"Codigo 99 deveria devolver -1"
	);
}

/**
 * @brief Testa o total de dois servicos que recebem desconto.
 * @details Sobrancelha (25) + corte (35) - desconto (10) = 50.
 */
MU_TEST(teste_calcular_servicos){
	int servicos[] = {1, 2};
	mu_assert(
		calcular_total(servicos, 2) == 50,
		"Erro na soma dos servicos"
	);
}

/**
 * @brief Testa a lista com um servico invalido.
 * @details Se algum codigo nao existir (99), o total deve ser -1.
 */
MU_TEST(teste_calcular_erro){
	int servicos[] = {1, 99};
	mu_assert(
		calcular_total(servicos, 2) == -1,
		"Codigo invalido deveria devolver -1"
	);
}

/**
 * @brief Testa o total de dois servicos que NAO recebem desconto.
 * @details Sobrancelha (25) + barba (25) = 50. Como o corte (servico 2)
 * nao esta na lista, nao ha desconto.
 */
MU_TEST(teste_total_sem_desconto){
	int servicos[] = {1, 3};
	mu_assert(
		calcular_total(servicos, 2) == 50,
		"Sobrancelha e barba deveria dar 50 reais"
	);
}

/**
 * @brief Testa o desconto do combo com um servico a mais.
 * @details Sobrancelha (25) + corte (35) + plano (120) - desconto (10) = 170.
 */
MU_TEST(teste_total_combo_com_desconto){
	int servicos[] = {1, 2, 5};
	mu_assert(
		calcular_total(servicos, 3) == 170,
		"Sobrancelha + corte + plano deveria dar 170 reais"
	);
}

/**
 * @brief Testa tres servicos que incluem o par do desconto.
 * @details Sobrancelha (25) + corte (35) + barba (25) - desconto (10) = 75.
 */
MU_TEST(teste_tres_servicos_com_desconto){
	int servicos[] = {1, 2, 3};
	mu_assert(
		calcular_total(servicos, 3) == 75,
		"Sobrancelha + corte + barba deveria dar 75 reais"
	);
}

/**
 * @brief Testa se a ordem dos servicos muda o total.
 * @details {2, 1} deve dar o mesmo resultado de {1, 2}: 50.
 */
MU_TEST(teste_total_invertido){
	int servicos[] = {2, 1};
	mu_assert(
		calcular_total(servicos, 2) == 50,
		"A ordem dos servicos nao deveria alterar o total"
	);
}

/**
 * @brief Testa o mesmo servico escolhido duas vezes.
 * @details Dois cortes (35 + 35) = 70, sem desconto.
 */
MU_TEST(teste_total_servico_repetido){
	int servicos[] = {2, 2};
	mu_assert(
		calcular_total(servicos, 2) == 70,
		"Dois cortes deveria dar 70 reais"
	);
}

/**
 * @brief Testa uma lista sem nenhum servico.
 * @details Com quantidade 0 o laco nao roda e o total deve ser 0.
 */
MU_TEST(teste_total_lista_vazia){
	int servicos[] = {1};
	mu_assert(
		calcular_total(servicos, 0) == 0,
		"Quantidade zero deveria dar total 0"
	);
}

/**
 * @brief Agrupa e executa todos os testes do projeto.
 */
MU_TEST_SUITE(teste_suite){
	MU_RUN_TEST(teste_preco_servico);
	MU_RUN_TEST(teste_preco_erro);
	MU_RUN_TEST(teste_calcular_servicos);
	MU_RUN_TEST(teste_calcular_erro);
	MU_RUN_TEST(teste_total_sem_desconto);
	MU_RUN_TEST(teste_total_combo_com_desconto);
	MU_RUN_TEST(teste_tres_servicos_com_desconto);
	MU_RUN_TEST(teste_total_invertido);
	MU_RUN_TEST(teste_total_servico_repetido);
	MU_RUN_TEST(teste_total_lista_vazia);
}

/**
 * @brief Funcao principal: roda a suite e mostra o relatorio dos testes.
 * @return numero de testes que falharam (0 = tudo certo)
 */
int main (){
	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}

