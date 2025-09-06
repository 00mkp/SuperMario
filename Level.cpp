/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Level.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Level class

// allows manipulation of objects
#include "Level.h"
#include "Coin.h"
#include "Nothing.h"
#include "Goomba.h"
#include "KoopaTroopa.h"
#include "Mushroom.h"
#include "Boss.h"
#include "Warp.h"

#include <iostream> // allows file IO
#include <fstream>

#include <random> // allows use of random number generators

Level::Level(FileProcessor* reader, int levelNum) {
    m_reader = reader; 
    m_levelNum = levelNum; // assign Level number from constructor 
    m_levelDimension = m_reader->getDimension(); // grabbing dimension from reader
    
    int num; // will hold randomly generated int

    // ranges for random numbers so that random number generated is properly compared to 
    int coinChance = m_reader->getPercCoins();
    int nothingChance = coinChance + m_reader->getPercNothing();
    int goombaChance = nothingChance + m_reader->getPercGoombas();
    int koopaTroopaChance = goombaChance + m_reader->getPercKoopaTroopas();
    int mushroomChance = koopaTroopaChance + m_reader->getPercMushrooms();
    
    // populate GameElement array
    m_levelArr = new GameElement**[m_levelDimension];
    for (int i = 0; i < m_levelDimension; i++) {
        m_levelArr[i] = new GameElement*[m_levelDimension];
    }

    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 99);
    
    // populate array with different elements according to chances specified in input file
    for (int i = 0; i < m_levelDimension; i++) {
        for (int j = 0; j < m_levelDimension; j++) {  
            num = dis(gen); // random number gen

            m_levelArr[i][j] = createGameElement(num, coinChance, nothingChance, goombaChance, koopaTroopaChance, mushroomChance);
        }
    }

    placeBoss(); // place Boss randomly in Level

    if(levelNum != reader->getNumLevels() - 1) { // place Warp randomly in Level unless last Level
        placeWarp();
    }
}

Level::~Level() {
    for (int i = 0; i < m_levelDimension; i++) {
        for(int j = 0; j < m_levelDimension; j++) {
            
            delete m_levelArr[i][j]; // delete object sin first layer of array
        }
        
        delete[] m_levelArr[i]; // delete first layer of array 
    }

    delete[] m_levelArr; // delete final layer of array 
}

void Level::printLevel(std::ofstream& logger) {
    logger << "Level: " << m_levelNum << std::endl;
    
    for (int i = 0; i < m_levelDimension; i++) {
        for (int j = 0; j < m_levelDimension; j++) {
            logger << m_levelArr[i][j]->getCharacter() << " "; // get char representation of GameElement at position
        }
    
        logger << std::endl;
    }
}

void Level::placeBoss() {
    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, m_levelDimension - 1);

    // two random values for x and y positions
    int posX = dis(gen);
    int posY = dis(gen);

    m_levelArr[posY][posX] = new Boss();
}

void Level::placeWarp() {
    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, m_levelDimension - 1);

    // two random values for x and y positions
    int posX = dis(gen);
    int posY = dis(gen);

    m_levelArr[posY][posX] = new Warp();
}

void Level::placeMario(Mario* mario, int posX, int posY) {
    mario->setPosX(posX);
    mario->setPosY(posY);
    m_levelArr[posY][posX] = mario;
}

void Level::placeNothing(int posX, int posY) {
    m_levelArr[posY][posX] = new Nothing();
}

char Level::getPosType(int posX, int posY) {
    char typeHere = m_levelArr[posY][posX]->GameElement::getType(); // return type (use GameElement:: to ensure top of inheritance tree is used)

    return typeHere;
}

GameElement* Level::getElementAt(int posX, int posY) {
    return m_levelArr[posY][posX];
}

GameElement* Level::createGameElement(int num, int coinChance, int nothingChance, int goombaChance, int koopaTroopaChance, int mushroomChance) {
    if (num < coinChance) {
        return new Coin();
    } else if (num < nothingChance) {
        return new Nothing();
    } else if (num < goombaChance) {
        return new Goomba();
    } else if (num < koopaTroopaChance) {
        return new KoopaTroopa();
    } else {
        return new Mushroom();
    }
}