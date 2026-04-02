#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H

#include <vector>
#include "Player.h"
#include "Dice.h"
#include "ScoreManager.h"

class GameManager {
private:
    std::vector<Player> players;
    int currentPlayerIndex;
    bool isGameRunning;
    int targetScore;

    Dice dice;
    ScoreManager scoreManager;

public:
    GameManager();

    void startGame();
    void initializePlayers();
    void gameLoop();
    void execut/eTurn(Player& player);
    void nextPlayer();
    bool checkWinner(Player& player);
};

#endif  