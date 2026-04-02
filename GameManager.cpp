#include "GameManager.h"
#include <iostream>
#include <vector> 

GameManager::GameManager() {
    currentPlayerIndex = 0;
    isGameRunning = true;
    targetScore = 10000; // Final Score
}

void GameManager::startGame() {
    initializePlayers();
    gameLoop();
}

void GameManager::initializePlayers() {
    players.push_back(Player("Player 1"));
    players.push_back(Player("Player 2"));
}

void GameManager::gameLoop() {
    while (isGameRunning) {
        Player& currentPlayer = players[currentPlayerIndex];

        executeTurn(currentPlayer);

        if (checkWinner(currentPlayer)) {
            std::cout << currentPlayer.getName() << " wins!\n";
            isGameRunning = false;
        }
        else {
            nextPlayer();
        }
    }
}

void GameManager::executeTurn(Player& player) {
    std::cout << "\n" << player.getName() << "'s turn\n";

    int roll = dice.roll();
    int score = scoreManager.calculateScore(roll);

    if (score == 0) {
        std::cout << "Farkle! Turn ends.\n";
        player.resetTurnScore();
        return;
    }

    player.addToTurnScore(score);

    char choice;
    std::cout << "Bank? (y/n): ";
    std::cin >> choice;

    if (choice == 'y') {
        player.bankTurnScore();
    }
}