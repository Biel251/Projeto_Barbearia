/**
 * @file agenda.h
 * @brief Declaracoes das funcoes relacionadas a horarios e agendamentos da barbearia
 * @author Gabriel R.
 * @author Joao Gabriel
 * @author Yara Maciel
 * @date 2026
 * @version 1.3.0
 */

#ifndef AGENDA_H
#define AGENDA_H

/**
 * @brief Valida se o horario solicitado esta dentro do expediente da barbearia (09h as 19h, exceto 12h)
 * @param hora A hora inteira do agendamento
 * @return int 1 se o horario for valido ou -1 caso contrario
 */
int validar_horario(int hora);

#endif
