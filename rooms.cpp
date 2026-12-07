
#include "room.h"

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

// returns the room description
string Room::getShortDescription() {
    return description;
}

// returns all the exits
string Room::getExitString() {
    string result = "Exits:";

    for (auto exit : exits) {
        result += " " + exit.first;
    }

    return result;
}

// adds an item to the room
void Room::addItem(Item item) {
    items.push_back(item);
}

// removes an item from the room
void Room::removeItem(string itemName) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].name == itemName) {
            items.erase(items.begin() + i);
            return;
        }
    }
}

// checks if an item is in the room
bool Room::hasItem(string itemName) {
    for (int i = 0; i < items.size(); i++) {
        if (items[i].name == itemName) {
            return true;
        }
    }

    return false;
}

// returns the full room description
string Room::getLongDescription() {
    string result = "You are " + description + ".\n";
    result += getExitString() + ".\n";

    if (items.size() > 0) {
        result += "Items in this room: ";

        for (int i = 0; i < items.size(); i++) {
            result += items[i].name;

            if (i < items.size() - 1) {
                result += ", ";
            }
        }
    }
    else {
        result += "There are no items in the room.";
    }

    return result;
}
