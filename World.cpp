/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file World.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for World class

#include "World.h"
#include <random> // allows use of random number generators

World::World (FileProcessor* reader, std::string log) {   
    this->reader = reader;
   
    mario = new Mario(reader); // create new Mario
    
    m_numLevels = reader->getNumLevels(); // num Levels to be created

    worldArr = new Level*[m_numLevels]; // allocate array of Levels dynamically

    for(int i = 0; i < m_numLevels; i ++) { // populate created array
        worldArr[i] = new Level(reader, i);
    }

    logger.open(log); // open logger
}

World::~World() {
    for (int i = 0; i < m_numLevels; i++) {
        delete worldArr[i]; // delete Level at position
    }

    delete[] worldArr; // delete array of Levels
    delete mario; // delete Mario

    logger.close(); // close log file
};

void World::placeMarioRand(int levelNum) {
    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, reader->getDimension() - 1);

    // two random values for x and y positions
    int posX = dis(gen);
    int posY = dis(gen);

    worldArr[levelNum]->placeMario(mario, posX, posY); // place Mario at randomly generated position
}

void World::placeNothing(int levelNum, int posX, int posY) {
    worldArr[levelNum]->placeNothing(posX, posY);
}

void World::play() {
    int levelNum = 0; // start at Level 0

    worldArr[levelNum]->printLevel(logger); // print Level 0 before anything else

    placeMarioRand(levelNum); // place Mario randomly in Level 0

    while (true) { // loop continues until break conditions met (Mario beat world or Mario died)
        int moveResult = moveMario(levelNum); // result of move (from below move method)

        if (mario->getLives() <= 0) { // if Marios lives at 0 or under, end game immediately
            logger << std::endl;
            
            logger << "Game Over..." << std::endl;
            logger << "Mario made " << mario->getMoves() << " moves." << std::endl;

            break;
        }

        if (moveResult == 1) {
            continue; // if move was successful (Mario not dead), back to top of loop
        } else if (moveResult == 0) { // if move unsuccessful (Mario dead), end game
            logger << std::endl;
            
            logger << "Game Over..." << std::endl;
            logger << "Mario made " << mario->getMoves() << " moves." << std::endl;

            break;
        } else if (moveResult == 2) { // if Mario beat Level
            if (levelNum != reader->getNumLevels() - 1) {
                logger << std::endl;

                logger << "New Level!" << std::endl; // signify new Level

                logger << std::endl;
                
                worldArr[levelNum + 1]->printLevel(logger); // log next level without Mario
                placeMarioRand(levelNum + 1); // place Mario in next Level
                levelNum++; // increase Level num to start again at top of loop in new Level

                continue;
            } else if (levelNum == reader->getNumLevels() - 1) { // if final Level
                
                logger << std::endl;

                logger << "|+=====================================+|" << std::endl;

                logger << std::endl;

                logger << "We win! We saved the princess!" << std::endl;
                logger << "Mario made " << mario->getMoves() << " moves." << std::endl;
                logger << "Mario finished with " << mario->getLives() << " lives, " << mario->getCoins() << " coins, and at power level " << mario->getPowerLevel() << "." << std::endl;
                
                break;
            }
        }
    }
}

void World::moveUp() {
    int currY = mario->getPosY(); // get Marios current position

    int newY = currY - 1;

    if (newY < 0) {
        newY = reader->getDimension() - 1; // handle move wrapping at edges
    }

    mario->setPosY(newY); // set Marios position to new value
}

void World::moveLeft() {
    int currX = mario->getPosX(); // get Marios current position

    int newX = currX - 1; 

    if (newX < 0) {
        newX = reader->getDimension() - 1; // handle move wrapping at edges
    }

    mario->setPosX(newX); // set Marios position to new value
}

void World::moveRight() {
    int currX = mario->getPosX(); // get Marios current position

    int newX = currX + 1; 

    if (newX > reader->getDimension() - 1) { 
        newX = 0; // handle move wrapping at edges
    }

    mario->setPosX(newX); // set Marios position to new value
}

void World::moveDown() {
    int currY = mario->getPosY(); // get Marios current position

    int newY = currY + 1; 

    if (newY > reader->getDimension() - 1) {
        newY = 0; // handle move wrapping at edges
    }

    mario->setPosY(newY); // set Marios position to new value
}

void World::stayPut() {
    mario->setPosX(mario->getPosX()); // set Marios position to current position (dont move anywhere)
    mario->setPosY(mario->getPosY());
}

int World::moveMario(int levelNum) {
    // random number gen set up
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 4); // range of move values
    
    int currX = mario->getPosX(); // get Marios current position
    int currY = mario->getPosY();

    int move = dis(gen); // generate random direction to move 

    logger << std::endl; // formatting purposes
    logger << std::endl;
    
    worldArr[levelNum]->printLevel(logger); // print current Level with Mario in it 

    logger << "=============================================" << std::endl;

    logger << "Mario's current position: (" << currX << ", " << currY << ")" << std::endl;  // log Marios current position before move

    logger << "Mario has " << mario->getLives() << " lives." << std::endl; // log lives before interaction

    logger << "Mario is at power level " << mario->getPowerLevel() << "." << std::endl; // log power level before interaction

    logger << "Mario has " << mario->getCoins() << " coins." << std::endl; // log coins before interactino

    logger << std::endl;

    std::string moveDirection = ""; // for logging purposes

    switch (move) { // assign movement direction to be logged and assign new position to Mario using move methods
        case 0: moveUp(); moveDirection = "UP."; break; 
        case 1: moveDown(); moveDirection = "DOWN."; break;
        case 2: moveLeft(); moveDirection = "LEFT."; break;
        case 3: moveRight(); moveDirection = "RIGHT."; break;
        case 4: stayPut(); moveDirection = "NOWHERE."; break;
    }

    logger << "Mario will move " << moveDirection << std::endl;

    logger << "=============================================" << std::endl; // formatting purposes

    if (worldArr[levelNum]->getPosType(mario->getPosX(), mario->getPosY()) == 'i') { // get type of current position (case Interactable(Coin, Mushroom))
        mario->interact(worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY()));

        logger << "Mario collected a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << "." << std::endl;

        World::placeNothing(levelNum, currX, currY); // place a Nothing object after collecting what was there 
    } else if (worldArr[levelNum]->getPosType(mario->getPosX(), mario->getPosY()) == 'x') { // get type of current position (case Nothing)

        logger << "Mario interacted with " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << "." << std::endl;

        World::placeNothing(levelNum, currX, currY);
    } else if (worldArr[levelNum]->getPosType(mario->getPosX(), mario->getPosY()) == 'e') { // get type of current position (case Enemy (Goomba, KoopaTroopa))
        if (mario->fightRegularEnemy(worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())) == 1) { // fight Enemy at position and check if successful or not (case success)
            
            logger << "Mario fought a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << " and won." << std::endl; // get name of GameElement fought

            logger << "Mario has " << mario->getLives() << " lives left." << std::endl;
            
            World::placeNothing(levelNum, currX, currY); // place a Nothing object if Mario beat the enemy there
        } else { // if not successful against enemy

            logger << "Mario fought a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << " and lost." << std::endl; // get name of GameElement fought

            logger << "Mario now has " << mario->getLives() << " lives left." << std::endl;

            mario->setPosX(currX); // if Mario loses, he stays where he was before move
            mario->setPosY(currY);
        }
    } else if (worldArr[levelNum]->getPosType(mario->getPosX(), mario->getPosY()) == 'b') {
        int win = -1; // initialize win

        while (win != 1) { // loop, as Mario will try to beat the Boss until he either wins or dies
            win = mario->fightBoss(worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY()));

            if (mario->getLives() == 0) { // if he dies, break loop immediately
                logger << "Mario fought a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << " and lost..." << std::endl; // get name of GameElement fought (Boss in this case)
                
                break;
            }

            if (win == 1) { // if Mario wins, break loop
                break;
            }

            logger << "Mario fought a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << " and lost..." << std::endl; // get name of GameElement fought (Boss in this case)
            logger << "Mario now has " << mario->getLives() << " lives left and will try to beat the boss again." << std::endl;
        }

        if (mario->getLives() == 0) { // if Mario is dead (loop broken), handle here and return 0 (failure) to play method
            
            logger << "Mario lost the game..." << std::endl;

            return 0; // lost, game over
        } else { // if Mario is not dead, return 2 (next level) to play method
            logger << "Mario fought a " << worldArr[levelNum]->getElementAt(mario->getPosX(), mario->getPosY())->getName() << " and won!" << std::endl;

            return 2; // won, next level
        }
    } else if (worldArr[levelNum]->getPosType(mario->getPosX(), mario->getPosY()) == 'w') {
        logger << "Mario warped." << std::endl;

        return 2; // next level
    }

    worldArr[levelNum]->placeMario(mario, mario->getPosX(), mario->getPosY()); // place Mario at random location in next Level (used in play)

    mario->increaseMoves(); // increase moves regardless of what happens 

    return 1; // return continue value for play to use
}

