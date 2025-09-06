/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Enemy.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Enemy class

#include "Enemy.h"

Enemy::Enemy() : GameElement::GameElement() {
    this->m_type = 'e';
}

Enemy::~Enemy() {}
