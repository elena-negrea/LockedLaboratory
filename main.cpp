#include <iostream>
#include <string>

enum class DoorState{
    OPEN,
    CLOSED,
};
enum class KeyState{
    Hidden,
    Found,
    Collected,
};

enum class Rooms{
    STORAGE,
    LABORATORY,
};

struct Position{
    int x;
    int y;
};

struct Player{

    std::string name;
    Rooms currentRoom;
    Position currentPosition;
    KeyState key_state;
    bool exit_found; //review :not sure about the data type 
};

void display_player(const Player& test_player){
    std::cout << "--- PLAYER INFORMATION ---"<< std::endl;
    std::cout <<"Name: "<< test_player.name <<std::endl;

    switch(test_player.currentRoom){
        case Rooms::STORAGE:
            std::cout <<"Room: Storage"<<std::endl;
            break;
        case Rooms::LABORATORY:
            std::cout <<"Room: Laboratory"<<std::endl;
            break;
        default:
            std::cout<<"Room: ERROR"<<std::endl;
    }

    std::cout <<"Position:("<< test_player.currentPosition.x << ","
                            << test_player.currentPosition.y << ")"<<std::endl;
    switch(test_player.key_state){
        case KeyState::Hidden:
            std::cout <<"Keycard: Hidden"<<std::endl;
            break;
        case KeyState::Found:
            std::cout <<"Keycard: Found"<<std::endl;
            break;
        case KeyState::Collected:
            std::cout <<"Keycard: Collected"<<std::endl;
            break;
        default:
             std::cout <<"Keycard: ERROR "<<std::endl;
    } 
    if (test_player.exit_found == true)
        std::cout <<"Exit discovered: Found"<<std::endl;
    else
        std::cout <<"Exit discovered: Not Found "<<std::endl;
}

int main(){
    Player test_player {"Ion", Rooms::STORAGE, {0, 0}, KeyState::Hidden, false };
    
    display_player(test_player);
    
    return 0;
}