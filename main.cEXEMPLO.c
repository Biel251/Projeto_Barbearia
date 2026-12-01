/**
 * @file main.c 
 *@brief Implementacao de uma calculadora simples
 *
 *@details Este arquivo contem funcoes basicas 
 *para realizar soma, subtracao, multiplicacao e divisao de numeros inteiros
 *
 *@autor Gabriel R.
 *@date 2026
 *@version 1.0.0
 */



#include <stdio.h>
#include <stdlib.h>
#include <math.h>



/**
 *@brief Realiza a soma de dois numeros inteiros
 *@details Esta funcao recebe dois numeros,
 *soma os valores e retorna um inteiro
 *
 *@param v1 O primeiro numero inteiro
 *@param v2 O segundo numero inteiro
 *@return int O resultado da soma entre @p v1 e @p v2
 *
 *@note Os parametros podem ser positivos ou negativos 
 */
 
 
int soma( int v1, int v2 ){
	return v1+v2;
}

/**
 *@brief Realiza a subtracao de dois numeros inteiros
 *@details Esta funcao recebe dois numeros,
 *subtrai os valores e retorna um inteiro
 *
 *@param v1 O primeiro numero inteiro
 *@param v2 O segundo numero inteiro
 *@return int O resultado da subtracao entre @p v1 e @p v2
 *
 *@note Os parametros podem ser positivos ou negativos 
 */

int subtracao ( int v1 , int v2 ){
	return v1-v2;
}

/**
 *@brief Realiza a divisao de dois numeros inteiros
 *@details Esta funcao recebe dois numeros,
 *divide os valores e retorna um inteiro
 *
 *@param v1 O primeiro numero inteiro
 *@param v2 O segundo numero inteiro
 *@return int O resultado da divisao entre @p v1 e @p v2
 *
 *@note Os parametros podem ser positivos ou negativos 
 */


float divisao ( float v1, float v2){
	if( v2==0 )
	    return NAN;
	return v1 / v2;
}

/**
 *@brief Realiza a multiplicacao de dois numeros inteiros
 *@details Esta funcao recebe dois numeros,
 *multiplica os valores e retorna um inteiro
 *
 *@param v1 O primeiro numero inteiro
 *@param v2 O segundo numero inteiro
 *@return int O resultado da multiplicacao entre @p v1 e @p v2
 *
 *@note Os parametros podem ser positivos ou negativos 
 */


int multiplicacao ( int v1, int v2){
	return v1*v2;
}



