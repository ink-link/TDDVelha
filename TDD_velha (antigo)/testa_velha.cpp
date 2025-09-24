// Copyright 2024 <Guilherme Nonato>
/**
 * \file testa_velha.cpp
 */

#include "velha.hpp"
#include "catch_amalgamated.hpp"

// Este caso ja existia no arquivo original disponibilizado, entao deixei
// A lógica do jogo real exige que o jogo tenha terminado antes.
// Por esse motivo, inativei esse teste fornecido pelo professor
// TEST_CASE("Testa velha", "[single-file]") {
//    int teste1[3][3]= {{ 2, 0, 1 },
//                       { 2, 0, 1 },
//                       { 0, 2, 1 }
//    };
//    REQUIRE(VerificaVelha(teste1) == 1);
//}

TEST_CASE("Jogo indefinido com matriz vazia", "[indefinido]") {
    int jogo[3][3] = {
        {0, 0, 0},
        {0, 0, 0},
        {0, 0, 0}
    };
    REQUIRE(VerificaVelha(jogo) == -1);
}

TEST_CASE("Todas as vitorias de X", "[vitoria]") {
    // Vetor de matrizes para todas as condicoes de vitoria de X
    int vitorias_X[][3][3] = {
        // Linhas
        { {1, 1, 1}, {0, 0, 2}, {0, 2, 0} },
        { {2, 2, 0}, {1, 1, 1}, {0, 0, 0} },
        { {0, 0, 0}, {0, 2, 2}, {1, 1, 1} },
        // Colunas
        { {1, 0, 0}, {1, 0, 2}, {1, 0, 2} },
        { {2, 1, 2}, {0, 1, 0}, {0, 1, 0} },
        { {0, 0, 1}, {2, 2, 1}, {0, 0, 1} },
        // Diagonais
        { {1, 2, 0}, {0, 1, 0}, {2, 0, 1} },
        { {0, 0, 1}, {0, 1, 2}, {1, 2, 0} }
    };

    for (const auto & velha : vitorias_X) {
        REQUIRE(VerificaVelha(velha) == 1);
    }
}

TEST_CASE("Todas as vitorias de O", "[vitoria]") {
    // Vetor de matrizes para todas as condicoes de vitoria de O
    int vitorias_O[][3][3] = {
        // Linhas
        { {2, 2, 2}, {0, 0, 1}, {1, 1, 0} },
        { {0, 1, 0}, {2, 2, 2}, {1, 1, 0} },
        { {0, 1, 1}, {1, 0, 0}, {2, 2, 2} },
        // Colunas
        { {2, 1, 0}, {2, 0, 1}, {2, 1, 0} },
        { {1, 2, 0}, {0, 2, 0}, {1, 2, 1} },
        { {0, 1, 2}, {1, 0, 2}, {0, 1, 2} },
        // Diagonais
        { {2, 1, 0}, {1, 2, 1}, {0, 0, 2} },
        { {0, 1, 2}, {1, 2, 1}, {2, 0, 0} }
    };

    for (const auto & velha : vitorias_O) {
        REQUIRE(VerificaVelha(velha) == 2);
    }
}

TEST_CASE("Jogo empatado", "[empate]") {
    // Matriz completamente preenchida, sem vencedor.
    int jogo_empate[3][3] = {
        {1, 2, 1},
        {1, 2, 2},
        {2, 1, 1}
    };
    REQUIRE(VerificaVelha(jogo_empate) == 0);
}

TEST_CASE("Jogo indefinido com matriz incompleta", "[indefinido]") {
    // Matriz sem vencedor e sem todas as posicoes preenchidas.
    int jogo_incompleto[3][3] = {
        {1, 2, 0},
        {0, 1, 0},
        {2, 0, 0}
    };
    REQUIRE(VerificaVelha(jogo_incompleto) == -1);
}

TEST_CASE("Jogos impossiveis", "[impossivel]") {
    // Cenarios de teste para jogos impossiveis
    int jogos_impossiveis[][3][3] = {
        // Contagem de jogadas incorreta (diferenca > 1)
        { {1, 1, 1}, {1, 1, 0}, {0, 0, 0} },  // 5 X's e 0 O's
        { {2, 2, 2}, {2, 2, 0}, {0, 0, 0} },  // 5 O's e 0 X's

        // Vencedor com contagem de pecas igual (deveria ter parado antes)
        { {1, 1, 1}, {2, 2, 0}, {2, 0, 0} },  // Vitoria de X com 3 X's e 3 O's

        // Vitoria simultanea (completa duas linhas ao mesmo tempo)
        { {1, 1, 1}, {2, 1, 2}, {1, 2, 0} }
    };

    for (const auto & jogo : jogos_impossiveis) {
        REQUIRE(VerificaVelha(jogo) == -2);
    }
}
