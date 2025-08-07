//Email:Maayanyemini123@gmail.com

#ifndef GAME_H
#define GAME_H
#include <vector>
#include "Player.h"

namespace CoupG {
    class Player;

    class Game {
    private:
        std::vector<Player *> allPlayers;
        size_t current_player{}; // Index of the current player
        bool gameActive{};
        size_t numPlayers; // Total number of players allowed in the game
        std::string underArrest;
        std::string winner;

    public:
        explicit Game(int numPlayers);

        ~Game();

        Game(const Game &) = delete;

        Game &operator=(const Game &) = delete;



        void reset();

        void startGame();

        void endGame();

        void deletePlayers();

        size_t getCurrentPlayer() const;

        std::vector<Player *> getAllPlayers() const;

        size_t getNumPlayers() const;

        std::string getUnderArrest() const;

        std::string getWinner();

        bool isGameActive() const;

        bool isPlayerInGame(const Player *player) const;

        bool isCurrentPlayer(const Player *player) const;

        void setUnderArrest(const std::string &name);

        void setCurrentPlayer(const Player* p);

        void nextTurn();

        std::string turn() const;

        std::vector<std::string> players(); 

        void addPlayer(Player *player);

        void reativatePlayer(Player &player) const;

        void removePlayer(Player &player) const;

        void checkWinner();

        void checkTurnStart(const Player &p) const;

        void checkNextTurn(Player &p);
    };
}

#endif //GAME_H
