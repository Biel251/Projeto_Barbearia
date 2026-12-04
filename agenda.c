/**
 * @file agenda.c
 * @brief Implementacao das funcoes de agenda e horarios da barbearia
 * @author Gabriel R.
 * @author Joao Gabriel
 * @author Yara Maciel
 * @date 2026
 * @version 1.3.0
 */

#include "agenda.h"

int validar_horario(int hora) {
    if (hora < 9 || hora > 19 || hora == 12) return -1;
    else return 1;
}
