#ifndef STATE_HPP
#define STATE_HPP

#include "global.hpp"
#include "utils.hpp"
#include "pokemon.hpp"
#include "player.hpp"
#include "data.hpp"

enum class MENU_OPTION {
    BASE, PLAYER, MANAGE_TEAM, BATTLE
};

vector<Player> players;
int current_player_id = -1;
MENU_OPTION active_menu = MENU_OPTION::BASE;
bool SHUTDOWN_PROGRAM = false;


vector<Pokemon> opponent_NPC_pokemons = {all_pokemons[0]};
Player opponent_NPC("Rival", opponent_NPC_pokemons);

void setActiveMenu(MENU_OPTION NAME){
    active_menu = NAME;
}

#endif

