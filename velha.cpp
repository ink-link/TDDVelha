// Copyright 2024 <Guilherme Nonato>
/**
 * \file  velha.cpp
 */


#include "velha.hpp"

/** 
 * @brief verifica situacao do jogo da velha  
 * @author Programador 
 * @param  velha descreve o parametro
 * 
 *  Descrever o que a funcao faz
 */ 

int VerificaVelha(const int velha[3][3]) {
    // Verificacao de jogo indefinido (matriz vazia).
    bool matriz_vazia = true;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (velha[i][j] != 0) {
                matriz_vazia = false;
                break;
            }
        }
    }
    if (matriz_vazia) {
        return -1;
    }
    return 0;
}
