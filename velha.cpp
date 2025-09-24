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
    // Flags dos vencedores (X e O)
    bool x_venceu = false;
    bool o_venceu = false;
    
    // Logica para vitorias de X (valor 1)
    for (int i = 0; i < 3; ++i) {
        if (velha[i][0] == 1 &&
            velha[i][1] == 1 &&
            velha[i][2] == 1) x_venceu = true;
        if (velha[0][i] == 1 &&
            velha[1][i] == 1 &&
            velha[2][i] == 1) x_venceu = true;
    }
    if (velha[0][0] == 1 &&
        velha[1][1] == 1 &&
        velha[2][2] == 1) x_venceu = true;
    if (velha[0][2] == 1 &&
        velha[1][1] == 1 &&
        velha[2][0] == 1) x_venceu = true;

    // Logica para vitorias de O (valor 2)
    for (int i = 0; i < 3; ++i) {
        if (velha[i][0] == 2 &&
            velha[i][1] == 2 &&
            velha[i][2] == 2) o_venceu = true;
        if (velha[0][i] == 2 &&
            velha[1][i] == 2 &&
            velha[2][i] == 2) o_venceu = true;
    }
    if (velha[0][0] == 2 &&
        velha[1][1] == 2 &&
        velha[2][2] == 2) o_venceu = true;
    if (velha[0][2] == 2 &&
        velha[1][1] == 2 &&
        velha[2][0] == 2) o_venceu = true;

    // Retorna o vencedor se houver
    if (x_venceu) {
        return 1;
    }
    if (o_venceu) {
        return 2;
    }

    // Logica para jogo empatado
    int posicoes_preenchidas = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (velha[i][j] != 0) {
                posicoes_preenchidas++;
            }
        }
    }

    if (posicoes_preenchidas == 9) {
        return 0; // Empate
    }

    return -1;  // Retorno padrao (Jogo Indefinido)
}
