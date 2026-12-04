/**
 * @file servicos.h
 * @brief Declaracoes das funcoes relacionadas a servicos e precos da barbearia
 * @author Gabriel R.
 * @author Joao Gabriel
 * @author Yara Maciel
 * @date 2026
 * @version 1.3.0
 */

#ifndef SERVICOS_H
#define SERVICOS_H

/**
 * @brief Consulta o preco de um servico da barbearia
 * @param codigo O codigo do servico a ser consultado (1 a 5)
 * @return double O preco do servico ou -1 caso o codigo seja invalido
 */
double preco_servico(int codigo);

/**
 * @brief Calcula o valor total dos servicos selecionados aplicando desconto de combo
 * @param codigos Vetor contendo os codigos dos servicos
 * @param quantidade Quantidade de servicos selecionados
 * @return double O valor total dos servicos ou -1 caso algum codigo seja invalido
 */
double calcular_total(const int codigos[], int quantidade);

#endif
