/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Mario.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Mario class

#include "Mario.h"

#include <random>

Mario::Mario(FileProcessor* reader) : GameElement::GameElement() {
    this->m_character = 'H';
    m_lives = reader->getStartLives(); // grab start lives from reader
    m_coins = 0;
    m_powerLevel = 0;
    m_moves = 0;
    m_enemiesDefeated = 0;
}

Mario::~Mario() {}

void Mario::setPosX(int posX) {
    m_posX = posX;
}

void Mario::setPosY(int posY) {
    m_posY = posY;
}

int Mario::getPosX() {
    return m_posX;
}

int Mario::getPosY() {
    return m_posY;
}

void Mario::increaseMoves() {
    m_moves++;
}

int Mario::getCoins() {
    return m_coins;
}

int Mario::getMoves() {
    return m_moves;
}

int Mario::getPowerLevel() {
    return m_powerLevel;
}

int Mario::getLives() {
    return m_lives;
}

void Mario::interact(GameElement* inter) {
    char obj = inter->getCharacter(); // char representation of interactable (Coin, Mushroom) to interact with 

    switch (obj) {
        case 'm':  // interaction with a Mushroom
            m_powerLevel++;

            if (m_powerLevel > 2) { // power level cant be above two
                m_powerLevel = 2;
            } 

            break;
        case 'c': // interaction with a Coin
            m_coins++; 

            if (m_coins == 20) { // if 20 coins reached, gain a life
                m_lives++;
                m_coins = 0;
            }

            break;
    }
} 

int Mario::fightRegularEnemy(GameElement* enemy) {
    int defeatChance = enemy->getDefeatChance(); // get defeat chance of passed Enemy

    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 99);

    // random number gen
    int defeatVal = dis(gen);

    if (defeatVal < defeatChance) { 
        m_enemiesDefeated++;

        if (m_enemiesDefeated > 6) { // if 7 Enemys defeated on same life, gain a life
            m_lives++;

            m_enemiesDefeated = 0; // reset defeated Enemy count
        }
        
        return 1; // win
    } else {
        m_powerLevel--; // decrease power level

        m_enemiesDefeated = 0; // reset, as Mario is not on same life 

        if (m_powerLevel < 0) { // if power level less than 0 (was at 0 prior to fighting enemy) lose a life
            m_lives--;
            m_powerLevel = 0;
        }

        return 0; // loss
    }
}

int Mario::fightBoss(GameElement* boss) {
    int defeatChance = boss->getDefeatChance(); // get defeat chance of passed Enemy

    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 99);

    // random number gen
    int defeatVal = dis(gen);

    if (defeatVal < defeatChance) {
        m_enemiesDefeated++;
        
        return 1;  // win
    } else {
        if (m_powerLevel < 2) { // if Mario at power level two, doesnt lose a life
            --m_lives; // use precrement due to way that it is implemented in World (only way it would work properly)
        }

        m_powerLevel = 0; // power level will always decrease by 2 when losing to boss, and is at a max of two

        m_enemiesDefeated = 0;
        
        return 0; // loss
    }
}



