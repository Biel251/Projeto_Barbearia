/**
 * @file servicos.c
 * @brief Implementacao das funcoes de servicos da barbearia
 * @author Gabriel R.
 * @author Joao Gabriel
 * @author Yara Maciel
 * @date 2026
 * @version 1.3.0
 */

#include "servicos.h"

double preco_servico(int codigo) {
	switch(codigo) {
		case 1: return 25.0;
		case 2: return 35.0;
		case 3: return 25.0;
		case 4: return 50.0;
		case 5: return 120.0;
		default: return -1;
	}
}
