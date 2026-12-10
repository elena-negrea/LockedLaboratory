#include <iostream>
#include <string>

constexpr int ROOM_SIZE = 5;

enum class DoorState{
    OPEN,
    CLOSED,
};
enum class KeyState{
    Hidden,
    Found,
    Collected,
};
enum class RoomID{
    STORAGE,
    LABORATORY,
};
struct Position{
    int x;
    int y;
};
struct Player{
    std::string name;
    RoomID currentRoom;
    Position currentPosition;
    KeyState key_state;
    bool exit_found; //review :not sure about the data type 
};
struct Room{
    RoomID name;
    char grid[ROOM_SIZE][ROOM_SIZE];
    Position door_position;
};

void display_player(const Player& test_player){
    std::cout << "--- PLAYER INFORMATION ---"<< std::endl;
    std::cout <<"Name: "<< test_player.name <<std::endl;

    switch(test_player.currentRoom){
        case RoomID::STORAGE:
            std::cout <<"Room: Storage"<<std::endl;
            break;
        case RoomID::LABORATORY:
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

void initialize_room(Room& storage_room){

    for(int i = 0; i < ROOM_SIZE; i++){
        for(int j = 0; j < ROOM_SIZE; j++){
            if( (j == 0 || j == (ROOM_SIZE - 1) ) || (i == 0 || i == (ROOM_SIZE -1)))
                storage_room.grid[i][j] = '#'; //WALL
            else
                storage_room.grid[i][j] = '.';
        }
    }
    storage_room.grid[storage_room.door_position.y][storage_room.door_position.x] = 'D';
}

void display_room(Room& x_room){
     for(int i = 0; i < ROOM_SIZE; i++){
        for(int j = 0; j < ROOM_SIZE; j++){
            std::cout << x_room.grid[i][j];
        }
        std::cout << std::endl;
    }
}

int main(){
    
    Player test_player 
    {
        "Ion",
        RoomID::STORAGE,
        {0, 0},
        KeyState::Hidden,
        false
    };

    display_player(test_player);

    Room storage_room 
    {
        RoomID::STORAGE,
        {},
        {4,2},
    };
    initialize_room(storage_room);
    display_room(storage_room);

    return 0;
}