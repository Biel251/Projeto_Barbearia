#include <stdio.h>
#include <locale.h>
#include "minunit.h"
int validar_horario(int hora);
int validar_usuario(const char cpf[], const char senha[]);
double preco_servico(int codigo);
double calcular_total(int servicos[], int tamanho);

//coloquei o Doxygen mas n sei se ta certo :(   
//fiz uma função de validar usuário e senha 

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

MU_TEST(teste_validar_horario){
	mu_assert(
	validar_horario (8)==-1,
	"Erro deveria bloquear horario antes do expediente"
	);
	mu_assert(
	validar_horario (10)==1,
	"Erro deveria aceitar horario disponivel"
	);
		mu_assert(
	validar_horario (12)==-1,
	"Erro deveria bloquear horario de almoço"
	);
	mu_assert(
	validar_horario (20)==-1,
	"Erro deveria bloquear horario depois do expediente"
	);
}
MU_TEST(teste_validar_usuario){
	mu_assert(
	validar_usuario("12345678901", "senha123") == 1,
        "Erro deveria aceitar CPF com 11 digitos e senha com 8 caracteres"
		);
    mu_assert(
		validar_usuario("123", "senha123") == -1,
		"Erro deveria bloquear CPF com menos de 11 digitos"
	    );
	mu_assert(
		validar_usuario("12345678901", "1234") == -1,
		"Erro deveria bloquear senha com menos de 8 caracteres"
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
	MU_RUN_TEST(teste_validar_usuario);
	MU_RUN_TEST(teste_validar_horario);
}

int main (){
	
	setlocale(LC_CTYPE,"Portuguese");

	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}

