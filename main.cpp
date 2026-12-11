
#include "global.hpp"
#include "utils.hpp"

#include "pokemon.hpp"
#include "move.hpp"
#include "player.hpp"

#include "data.hpp"
#include "state.hpp"

#include "data_persistence.hpp"
#include "operations.hpp"
#include "menus.hpp"

int main(){
    loadData();
    cout << "LP2 OOP -> Pókemon em C++" << endl;
    do{
        switch (active_menu)
        {
        case MENU_OPTION::MANAGE_TEAM:
        manage_team_menu();
            break;
        case MENU_OPTION::PLAYER:
        player_menu();
            break;
        case MENU_OPTION::BASE:
        base_menu();
            break;
        default:
            break;
        }
    }while(SHUTDOWN_PROGRAM != true);
    saveData();
    return 0;
};