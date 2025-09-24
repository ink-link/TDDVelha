// Copyright 2024 <Guilherme Nonato>
/**
 * \file testa_velha.cpp
 */

#include "velha.hpp"
#include "catch_amalgamated.hpp"


TEST_CASE("Jogo indefinido com matriz vazia", "[indefinido]") {
    int jogo[3][3] = {
        {0, 0, 0},
        {0, 0, 0},
        {0, 0, 0}
    };
    REQUIRE(VerificaVelha(jogo) == -1);
}

TEST_CASE("Jogo indefinido com matriz nao vazia", "[indefinido]") {
    int jogo[3][3] = {
        {1, 0, 0},
        {0, 2, 0},
        {0, 0, 0}
    };
    REQUIRE(VerificaVelha(jogo) == 0);
}