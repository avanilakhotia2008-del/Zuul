
#include "Room.h"

// constructor
Room::Room(string description) {
    this->description = description;
}

// sets an exit from this room
void Room::setExit(string direction, Room* neighbor) {
    exits[direction] = neighbor;
}

// gets the room in a certain direction
Room* Room::getExit(string direction) {
    if (exits.find(direction) != exits.end()) {
        return exits[direction];
    }
    else {
        return nullptr;
    }
}

// return the room description
string Room::getShortDescription() {
    return description;
}

// return all the exits
string Room::getExitString() {
    string result = "Exits:";

    for (auto exit : exits) {
        result += " " + exit.first;
    }

    return result;
}
