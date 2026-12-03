/**
 * @file main.c 
 * @brief Implementacao das funcoes da barbearia 
 *
 * @author Gabriel R.
 * @author Joao Gabriel
 * @author Yara Maciel
 *
 * @date 2026
 * @version 1.2.0
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief Consulta o preco de um servico da barbearia
 * @details Esta funcao recebe o codigo de um servico,
 * verifica qual servico corresponde ao codigo e retorna
 * o seu respectivo preco.
 *
 * @param codigo O codigo do servico a ser consultado
 * @return double O preco do servico ou -1 caso o codigo seja invalido
 *
 * @note Os codigos validos variam de 1 a 5 (1-Sobrancelha, 2-Corte, 3-Barba, 4-Combo, 5-Plano)
 */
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

/**
 * @brief Calcula o valor total dos servicos selecionados
 * @details Esta funcao recebe um vetor contendo os codigos
 * dos servicos escolhidos, verifica se todos sao validos,
 * soma os seus valores e aplica um desconto de R$ 10,00
 * quando os servicos 1 e 2 estao presentes.
 *
 * @param codigos Vetor contendo os codigos dos servicos
 * @param quantidade Quantidade de servicos selecionados
 * @return double O valor total dos servicos ou -1 caso
 * algum codigo seja invalido
 *
 * @note O desconto e aplicado quando os servicos 1 e 2
 * estao presentes na lista
 */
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

/**
 * @brief Valida se o horario escolhido esta disponivel para agendamento
 * @details Esta funcao recebe uma hora inteira, verifica se ela esta
 * dentro do expediente da barbearia (das 9h as 19h) e garante que
 * nao coincida com o horario de almoco (12h).
 *
 * @param hora O horario inteiro desejado para o atendimento
 * @return int 1 se o horario estiver disponivel ou -1 caso contrario
 *
 * @note Horarios validos vao de 9 a 19, exceto as 12 horas
 */
int validar_horario (int hora){
	if ( hora<9 || hora>19 || hora==12) return -1;
	else return 1;
}

/**
 * @brief Valida as credenciais de acesso do usuario
 * @details Esta funcao recebe o CPF e a senha do usuario, verifica
 * se o CPF possui exatamente 11 caracteres e se a senha possui
 * no minimo 8 caracteres.
 *
 * @param cpf Vetor de caracteres contendo o CPF do usuario
 * @param senha Vetor de caracteres contendo a senha do usuario
 * @return int 1 se os dados forem validos ou -1 caso algum dado seja invalido
 *
 * @note O CPF deve conter 11 digitos sem pontuacao e a senha ao menos 8 caracteres
 */
int validar_usuario (const char cpf[], const char senha[]){
    	if ( strlen(cpf) != 11 || strlen(senha) < 8) return -1;
    	else return 1;
}

/**
 * @brief Verifica se ha conflito de horario na agenda de um barbeiro
 * @details Implementa o requisito de agendamento unico por barbeiro e horario,
 * impedindo reservas duplicadas na mesma data, hora e profissional.
 *
 * @param barbeiro_solicitado ID do barbeiro escolhido pelo cliente
 * @param dia_solicitado Dia do mes pretendido (1 a 31)
 * @param hora_solicitada Hora pretendida para o atendimento
 * @param barbeiro_ocupado ID do barbeiro de um agendamento ja ativo
 * @param dia_ocupado Dia do agendamento ja ativo
 * @param hora_ocupada Hora do agendamento ja ativo
 * @return int 1 se o horario estiver livre ou -1 caso haja conflito
 *
 * @note Retorna -1 somente quando barbeiro, dia e hora coincidem simultaneamente
 */
int verificar_conflito_agenda(int barbeiro_solicitado, int dia_solicitado, int hora_solicitada,
                              int barbeiro_ocupado, int dia_ocupado, int hora_ocupada) {
    if (barbeiro_solicitado <= 0 || dia_solicitado < 1 || dia_solicitado > 31) {
        return -1;
    }
    if (barbeiro_solicitado == barbeiro_ocupado &&
        dia_solicitado == dia_ocupado &&
        hora_solicitada == hora_ocupada) {
        return -1;
    }
    return 1;
}

/**
 * @brief Valida se a antecedencia do agendamento respeita o limite maximo
 * @details Atende ao requisito de limite de agendamento futuro, permitindo
 * marcacoes somente com ate 60 dias (dois meses) de antecedencia.
 *
 * @param dias_antecedencia Quantidade de dias entre a data atual e a data escolhida
 * @return int 1 se estiver dentro do prazo permitido (0 a 60 dias) ou -1 caso contrario
 *
 * @note Dias negativos (passado) ou acima de 60 dias sao bloqueados
 */
int validar_limite_agendamento(int dias_antecedencia) {
    if (dias_antecedencia < 0 || dias_antecedencia > 60) {
        return -1;
    }
    return 1;
}

/**
 * @brief Valida os dados de cadastro e status de um servico
 * @details Verifica se a duracao em minutos e maior que zero, se o preco
 * e positivo e se o status do servico esta ativo (1) antes de liberar para agenda.
 *
 * @param duracao_minutos Tempo estimado do servico em minutos
 * @param preco Valor cobrado pelo servico em reais
 * @param ativo Indicador de status (1 = ativo, 0 = inativo)
 * @return int 1 se o servico for valido e ativo para agendamento, ou -1 caso contrario
 *
 * @note Servicos inativos (ativo != 1) ou com valores zerados/negativos sao recusados
 */
int validar_servico_cadastro(int duracao_minutos, double preco, int ativo) {
    if (duracao_minutos <= 0 || preco <= 0.0 || ativo != 1) {
        return -1;
    }
    return 1;
}
