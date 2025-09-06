/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file GameElement.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for GameElement class

#include "GameElement.h"

GameElement::GameElement() {};

GameElement::~GameElement() {};

char GameElement::getType() {
    return this->m_type;
}

char GameElement::getCharacter() {
    return this->m_character;
}

std::string GameElement::getName() {
    return this->m_name;
}

int GameElement::getDefeatChance() {
    return this->m_defeatChance;
}