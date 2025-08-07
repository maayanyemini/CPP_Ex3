//Email:Maayanyemini123@gmail.com

#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "ActionType.h"
#include "Game.h"

namespace CoupG {
    class Game;
    class Player {
    protected:
        std::string name;
        Game& game;
        int coins;
        bool active;
        std::string role;
        bool underSanction;
        bool immuneToArrest;
        int anotherTurn=0; // counter for additional turns
        ActionType lastAction = ActionType::None; // Last action performed by the player


    public:
        Player(Game& game,const std::string& name);
        virtual ~Player() = default;

        //getters
        std::string getName();
        int getCoins() const;
        bool getActive() const;
        int getAnotherTurn() const;
        std::string getRole() const;
        bool isUnderSanction() const;
        ActionType getLastAction() const;
        bool isImmuneToArrest() const;

        //setters
        void setCoins(int amount);
        void setActive(bool active);
        void setUnderSanction(bool underSanction);
        void setLastAction(ActionType action);
        void setImmuneToArrest(bool blockArrest);
        void setAnotherTurn(int n);

        // Roles
        void gather();
        virtual int taxAmount() const { return 2; }
        void tax();
        void bribe();
        void arrest(Player& p);
        void sanction(Player& p);
        void coup(Player& p); 
        
    
        // Actions
        virtual void receiveSanctionBy(Player& p);
        virtual void receiveArrestBy(Player& p);
        virtual void useAbility(){}
        virtual void useAbility(Player& target){(void)target;} // For roles that require a target like Spy
        virtual int useSpyAbility(Player& target){(void)target;return -1;}

    };
}

#endif //PLAYER_H
